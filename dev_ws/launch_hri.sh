#!/bin/bash
source /opt/ros/humble/setup.bash
source ~/dev_ws/install/setup.bash
source ~/dev_ws/hri_venv/bin/activate
export PYTHONPATH=~/dev_ws/hri_venv/lib/python3.10/site-packages:$PYTHONPATH
ros2 launch hri_launch "$@"
