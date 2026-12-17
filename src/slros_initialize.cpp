#include "slros_initialize.h"

ros::NodeHandle * SLROSNodePtr;
const std::string SLROSNodeName = "whitenoisemaker";

// For Block whitenoisemaker/Subscribe1
SimulinkSubscriber<std_msgs::Float64, SL_Bus_whitenoisemaker_std_msgs_Float64> Sub_whitenoisemaker_2;

// For Block whitenoisemaker/Subscribe2
SimulinkSubscriber<std_msgs::Float64, SL_Bus_whitenoisemaker_std_msgs_Float64> Sub_whitenoisemaker_37;

// For Block whitenoisemaker/Subscribe3
SimulinkSubscriber<std_msgs::Float64, SL_Bus_whitenoisemaker_std_msgs_Float64> Sub_whitenoisemaker_40;

// For Block whitenoisemaker/Publish
SimulinkPublisher<std_msgs::Float64, SL_Bus_whitenoisemaker_std_msgs_Float64> Pub_whitenoisemaker_9;

// For Block whitenoisemaker/Publish1
SimulinkPublisher<std_msgs::Float64, SL_Bus_whitenoisemaker_std_msgs_Float64> Pub_whitenoisemaker_44;

void slros_node_init(int argc, char** argv)
{
  ros::init(argc, argv, SLROSNodeName);
  SLROSNodePtr = new ros::NodeHandle();
}

