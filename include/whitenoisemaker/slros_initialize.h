#ifndef _SLROS_INITIALIZE_H_
#define _SLROS_INITIALIZE_H_

#include "slros_busmsg_conversion.h"
#include "slros_generic.h"
#include "whitenoisemaker_types.h"

extern ros::NodeHandle * SLROSNodePtr;
extern const std::string SLROSNodeName;

// For Block whitenoisemaker/Subscribe1
extern SimulinkSubscriber<std_msgs::Float64, SL_Bus_whitenoisemaker_std_msgs_Float64> Sub_whitenoisemaker_2;

// For Block whitenoisemaker/Subscribe2
extern SimulinkSubscriber<std_msgs::Float64, SL_Bus_whitenoisemaker_std_msgs_Float64> Sub_whitenoisemaker_37;

// For Block whitenoisemaker/Subscribe3
extern SimulinkSubscriber<std_msgs::Float64, SL_Bus_whitenoisemaker_std_msgs_Float64> Sub_whitenoisemaker_40;

// For Block whitenoisemaker/Publish
extern SimulinkPublisher<std_msgs::Float64, SL_Bus_whitenoisemaker_std_msgs_Float64> Pub_whitenoisemaker_9;

// For Block whitenoisemaker/Publish1
extern SimulinkPublisher<std_msgs::Float64, SL_Bus_whitenoisemaker_std_msgs_Float64> Pub_whitenoisemaker_44;

void slros_node_init(int argc, char** argv);

#endif
