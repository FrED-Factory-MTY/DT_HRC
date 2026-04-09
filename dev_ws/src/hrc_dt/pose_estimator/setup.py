from setuptools import find_packages, setup

package_name = 'pose_estimator'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='fernanda',
    maintainer_email='fernanda@todo.todo',
    description='TODO: Package description',
    license='TODO: License declaration',
    extras_require={
        'test': [
            'pytest',
        ],
    },
    entry_points={
        'console_scripts': [
            'skeleton_node=pose_estimator.skeleton_node:main',
            'skeleton_to_joint_states=pose_estimator.skeleton_to_joint_states:main',
        ],
    },
)
