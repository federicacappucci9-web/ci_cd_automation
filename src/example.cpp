#include "ros/ros.h"
#include "std_msgs/String.h"
#include <sstream>

int main(int argc, char **argv)
{
  // Inizializza il nodo ROS con il nome 'nodo_parlante_cpp'
  ros::init(argc, argv, "nodo_parlante_cpp");
  ros::NodeHandle n;

  // Crea un publisher sul topic 'saluti_colloquio_cpp'
  ros::Publisher pub = n.advertise<std_msgs::String>("saluti_colloquio_cpp", 10);

  // Imposta la frequenza a 1 Hz
  ros::Rate loop_rate(1);

  int count = 0;
  while (ros::ok())
  {
    std_msgs::String msg;
    std::stringstream ss;
    ss << "C++ Node pronto per il colloquio! - " << count++;
    msg.data = ss.str();
    ROS_INFO("%s", msg.data.c_str());

    pub.publish(msg);

    variabile_fail =123;
    ros::spinOnce();
    loop_rate.sleep();
  }

  return 0;
}
