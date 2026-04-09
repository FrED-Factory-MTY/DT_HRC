from setuptools import find_packages
from setuptools import setup

setup(
    name='xarm_hrc_msgs',
    version='0.0.0',
    packages=find_packages(
        include=('xarm_hrc_msgs', 'xarm_hrc_msgs.*')),
)
