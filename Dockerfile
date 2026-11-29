FROM osrf/ros:noetic-desktop-full
RUN apt-get update && apt-get install -y \
    nano \
    git \
    && rm -rf /var/lib/apt/lists/*

# Copia tutto il contenuto della cartella del progetto nel workspace di Catkin dentro il container
COPY . /root/catkin_ws/src/

WORKDIR /root/catkin_ws

CMD ["bash"]
