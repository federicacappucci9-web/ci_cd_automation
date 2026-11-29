FROM osrf/ros:noetic-desktop-full
RUN apt-get update && apt-get install -y \
    nano \
    git \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /root/catkin_ws

CMD ["bash"]