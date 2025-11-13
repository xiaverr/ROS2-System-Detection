#include "rclcpp/rclcpp.hpp"
#include "system_status_interfaces/msg/system_status.hpp"
#include "system_status_publisher/system_info.hpp"

class SystemStatusPublisher : public rclcpp::Node
{
private:
        /* data */
    rclcpp::Publisher<system_status_interfaces::msg::SystemStatus>::SharedPtr status_publisher;

    std::shared_ptr<SystemInfo> systemInfo;

    rclcpp::TimerBase::SharedPtr timer_;

    void publish_callback()
    {
        system_status_interfaces::msg::SystemStatus systemStatus;
        systemStatus.host_name = systemInfo->get_hostname();
        systemStatus.memory_total = systemInfo->get_memory_total();
        systemStatus.memory_available = systemInfo->get_memory_available();
        systemStatus.memory_percent = systemInfo->get_memory_percent();
        systemStatus.cpu_percent = systemInfo->get_cpu_precent();
        systemStatus.net_recv = systemInfo->get_net_recv();
        systemStatus.net_send = systemInfo->get_net_send();

        //RCLCPP_INFO(this->get_logger(),"host_name: %s\n memory_total: %f");

        status_publisher->publish(systemStatus);
    }

public:
    //继承自rclcpp的Node类
    SystemStatusPublisher(std::string nodeName) : Node(nodeName)
    {
        RCLCPP_INFO(this->get_logger(), "%s节点已经启动", nodeName.c_str());
        this->systemInfo = std::make_shared<SystemInfo>();
        this->status_publisher = this->create_publisher<system_status_interfaces::msg::SystemStatus>("system_status", 10);
        this->timer_ = this->create_wall_timer(std::chrono::milliseconds(500),std::bind(&SystemStatusPublisher::publish_callback,this),nullptr,true);
    }
    
};

int main(int argc, const char** argv) {
    rclcpp::init(argc, argv);
    /*创建对应节点的共享指针对象*/
    auto node = std::make_shared<SystemStatusPublisher>("SystemStatusPublisher");
    /* 运行节点，并检测退出信号*/
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
