from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node


def generate_launch_description():

    camera_index_arg = DeclareLaunchArgument(
        'camera_index', default_value='0',
        description='Índice de la cámara para MediaPipe')

    skeleton_node = Node(
        package='pose_estimator',
        executable='skeleton_node',
        name='skeleton_node',
        parameters=[{'camera_index': LaunchConfiguration('camera_index')}],
        output='screen'
    )

    skeleton_to_js = Node(
        package='pose_estimator',
        executable='skeleton_to_joint_states',
        name='skeleton_to_joint_states',
        output='screen'
    )

    return LaunchDescription([
        camera_index_arg,
        skeleton_node,
        skeleton_to_js,
    ])