from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription, TimerAction
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution, Command
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch_ros.actions import Node
from launch_ros.substitutions import FindPackageShare
import os


def generate_launch_description():

    camera_index_arg = DeclareLaunchArgument(
        'camera_index', default_value='0')
    use_sim_time_arg = DeclareLaunchArgument(
        'use_sim_time', default_value='true')
    zone_stop_arg = DeclareLaunchArgument(
        'zone_stop_m', default_value='0.15')
    zone_slow_arg = DeclareLaunchArgument(
        'zone_slow_m', default_value='0.40')

    # Gazebo + xArm6
    xarm_gazebo = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([
            PathJoinSubstitution([
                FindPackageShare('xarm_moveit_config'),
                'launch', 'xarm6_moveit_gazebo.launch.py'
            ])
        ]),
        launch_arguments={
            'use_sim_time': LaunchConfiguration('use_sim_time')
        }.items()
    )

    # URDF del humano procesado con xacro
    human_urdf = Command([
        'xacro ',
        PathJoinSubstitution([
            FindPackageShare('human_description'),
            'urdf', 'human.urdf.xacro'
        ])
    ])

    # robot_state_publisher del humano
    human_rsp = Node(
        package='robot_state_publisher',
        executable='robot_state_publisher',
        name='human_state_publisher',
        parameters=[{
            'robot_description': human_urdf,
            'use_sim_time': LaunchConfiguration('use_sim_time'),
        }],
        remappings=[('/joint_states', '/human/joint_states')]
    )

    # Spawn del humano en Gazebo — espera 5s a que Gazebo esté listo
    spawn_human = TimerAction(
        period=5.0,
        actions=[
            Node(
                package='gazebo_ros',
                executable='spawn_entity.py',
                name='spawn_human',
                arguments=[
                    '-entity', 'human_model',
                    '-topic', '/human_state_publisher/robot_description',
                    '-x', '1.0',
                    '-y', '0.0',
                    '-z', '0.0',
                ],
                output='screen'
            )
        ]
    )

    # Nodos de percepción
    skeleton_node = Node(
        package='pose_estimator',
        executable='skeleton_node',
        name='skeleton_node',
        parameters=[{
            'camera_index': LaunchConfiguration('camera_index'),
            'fps': 10.0,
        }],
        additional_env={
        'PYTHONPATH': os.path.expanduser(
            '~/dev_ws/hri_venv/lib/python3.10/site-packages'
        )
        },
        output='screen'
    )

    skeleton_to_js = Node(
        package='pose_estimator',
        executable='skeleton_to_joint_states',
        name='skeleton_to_joint_states',
        output='screen'
    )

    # Sincronización DT
    dt_sync = Node(
        package='dt_sync',
        executable='dt_sync_node',
        name='dt_sync_node',
        output='screen'
    )

    # Monitor de seguridad
    safety_monitor = Node(
        package='safety_monitor',
        executable='safety_monitor_node',
        name='safety_monitor',
        parameters=[{
            'zone_stop_m': LaunchConfiguration('zone_stop_m'),
            'zone_slow_m': LaunchConfiguration('zone_slow_m'),
            'slow_factor': 0.25,
            'use_sim_time': LaunchConfiguration('use_sim_time'),
        }],
        output='screen'
    )

    return LaunchDescription([
        camera_index_arg,
        use_sim_time_arg,
        zone_stop_arg,
        zone_slow_arg,
        xarm_gazebo,
        human_rsp,
        spawn_human,
        skeleton_node,
        skeleton_to_js,
        dt_sync,
        safety_monitor,
    ])