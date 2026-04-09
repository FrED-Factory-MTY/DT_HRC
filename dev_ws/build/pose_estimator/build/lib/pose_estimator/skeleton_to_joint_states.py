import rclpy
from rclpy.node import Node
import numpy as np
from xarm_hrc_msgs.msg import HumanSkeleton
from geometry_msgs.msg import TransformStamped
from sensor_msgs.msg import JointState
import tf2_ros

#diccionario extremidad-punto en mp
MP = {
    'l_shoulder': 11, 'r_shoulder': 12,
    'l_elbow':    13, 'r_elbow':    14,
    'l_wrist':    15, 'r_wrist':    16,
    'l_hip':      23, 'r_hip':      24,
    'l_knee':     25, 'r_knee':     26,
    'l_ankle':    27, 'r_ankle':    28,
    'nose':        0,
}

#joints segun el urdf
JOINT_NAMES = [
    'pelvis_to_torso',
    'torso_to_head',
    'torso_to_l_upper_arm',
    'l_upper_arm_to_forearm',
    'l_forearm_to_hand',
    'torso_to_r_upper_arm',
    'r_upper_arm_to_forearm',
    'r_forearm_to_hand',
    'pelvis_to_l_thigh',
    'l_thigh_to_shin',
    'pelvis_to_r_thigh',
    'r_thigh_to_shin',
]

#angulo entre dos extremidades
def angle_between(v1:np.ndarray, v2:np.ndarray)->float:
    n1=np.linalg.norm(v1)
    n2=np.linalg.norm(v2)
    if n1<1e-6 or n2<1e-6:
        return 0.0
    cos_a=np.clip(np.dot(v1,v2)/(n1*n2),-1.0,1.0)
    return float(np.arccos(cos_a))

#posicion de joint - numpy array para poder usarlo en def angle_between
def lm_vec(x,y,z,idx) -> np.ndarray:
    return np.array([x[idx], y[idx], z[idx]])

class SkeletonToJointStates(Node):
    def __init__(self):
        super().__init__('skeleton_to_joint_states')
        self.sub=self.create_subscription(HumanSkeleton, '/human/skeleton', self.on_skeleton, 10)
        self.pub=self.create_publisher(JointState, 'human/joint_states', 10)
        self.tf_broadcaster=tf2_ros.TransformBroadcaster(self)
        self.get_logger().info('Node skeleton_to_joint_states started')

   
    def on_skeleton(self, msg:HumanSkeleton): 
        if len(msg.x)<29:
            return  #si se mandan menos puntos de los necesarios detiene la funcion

        #calculo posicion de la pelvis 
        x,y,z=msg.x, msg.y, msg.z
        l_hip=lm_vec(x,y,z,MP['l_hip'])
        r_hip=lm_vec(x,y,z,MP['r_hip'])
        pelvis=(l_hip+r_hip)/2.0

        tf_msg=TransformStamped()
        tf_msg.header.stamp=msg.header.stamp
        tf_msg.header.frame_id='world'
        tf_msg.child_frame_id='pelvis'
        tf_msg.transform.translation.x=float(pelvis[0])
        tf_msg.transform.translation.y=float(pelvis[1])
        tf_msg.transform.translation.z=float(pelvis[2])
        tf_msg.transform.rotation.w=1.0
        self.tf_broadcaster.sendTransform(tf_msg)

        l_shoulder=lm_vec(x,y,z,MP['l_shoulder'])
        r_shoulder=lm_vec(x,y,z,MP['r_shoulder'])
        l_elbow=lm_vec(x,y,z,MP['l_elbow'])
        r_elbow=lm_vec(x,y,z,MP['r_elbow'])
        l_wrist=lm_vec(x,y,z,MP['l_wrist'])
        r_wrist=lm_vec(x,y,z,MP['r_wrist'])
        l_knee=lm_vec(x,y,z,MP['l_knee'])
        r_knee=lm_vec(x,y,z,MP['r_knee'])
        l_ankle=lm_vec(x,y,z,MP['l_ankle'])
        r_ankle=lm_vec(x,y,z,MP['r_ankle'])
        nose=lm_vec(x,y,z,MP['nose'])

        torso_vec=(l_shoulder+r_shoulder)/2.0 - pelvis
        head_vec=nose-(l_shoulder+r_shoulder)/2.0

        angles=[
            angle_between(np.array([0,0,1]), torso_vec), 
            angle_between(torso_vec, head_vec),
            angle_between(torso_vec,l_shoulder-l_elbow),
            angle_between(l_shoulder-l_elbow, l_elbow-l_wrist),
            0.0,  #mano izquierda recta
            angle_between(torso_vec, r_shoulder-r_elbow),
            angle_between(r_shoulder-r_elbow, r_elbow-r_wrist),
            0.0,  #mano derecha recta
            angle_between(np.array([0,0,1]), r_hip-r_knee), 
            angle_between(r_hip-r_knee, r_knee-r_ankle),
        ]

        js=JointState()
        js.header.stamp=msg.header.stamp
        js.name=JOINT_NAMES
        js.position=angles
        self.pub.publish(js)

def main(args=None):
    rclpy.init(args=args)
    node=SkeletonToJointStates()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()

