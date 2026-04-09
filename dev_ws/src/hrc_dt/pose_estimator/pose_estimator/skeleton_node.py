import rclpy
from rclpy.node import Node
import cv2
import mediapipe as mp
from xarm_hrc_msgs.msg import HumanSkeleton


class SkeletonNode(Node):
    def __init__(self):
        super().__init__('skeleton_node')
        self.declare_parameter('camera_index',0)
        self.declare_parameter('fps',30)
        self.declare_parameter('model_complexity',1)
        self.declare_parameter('min_detection_confidence',0.6)
        self.declare_parameter('min_tracking_confidence',0.6)

        cam_idx=self.get_parameter('camera_index').value
        fps=self.get_parameter('fps').value
        complexity=self.get_parameter('model_complexity').value
        det_conf=self.get_parameter('min_detection_confidence').value
        trk_conf=self.get_parameter('min_tracking_confidence').value

        self.pub=self.create_publisher(HumanSkeleton, '/human/skeleton', 10)
        #mediapipe
        self.pose=mp.solutions.pose.Pose(model_complexity=complexity, min_detection_confidence=det_conf, min_tracking_confidence=trk_conf,)
        #cv2
        self.cap=cv2.VideoCapture(cam_idx)
        if not self.cap.isOpened():
            self.get_logger().error(f'Cannot open camera index {cam_idx}')
            raise RuntimeError('Camera not found')
        self.create_timer(1.0/fps, self.process_frame)
        self.get_logger().info(f'skeleton_node started')

    def process_frame(self):
        ret,frame=self.cap.read()
        if not ret:
            self.get_logger().warn('Empty camera frame')
            return
        #procesar la imagen
        rgb=cv2.cvtColor(frame,cv2.COLOR_BGR2RGB)
        results=self.pose.process(rgb)
        if not results.pose_world_landmarks:
            return
        
        #msgs
        msg=HumanSkeleton()
        msg.header.stamp=self.get_clock().now().to_msg()
        msg.header.frame_id='world'
        
        for lm in results.pose_world_landmarks.landmark:
            msg.x.append(float(lm.x))
            msg.y.append(float(lm.y))
            msg.z.append(float(lm.z))
            msg.visibility.append(float(lm.visibility))
        
        self.pub.publish(msg)

    def destroy_node(self):
        self.cap.release()
        super().destroy_node()

def main(args=None):
    rclpy.init(args=args)
    node=SkeletonNode()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()
        