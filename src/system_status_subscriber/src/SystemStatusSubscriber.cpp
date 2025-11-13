#include "rclcpp/rclcpp.hpp"
#include "system_status_interfaces/msg/system_status.hpp"
#include <QApplication>
#include <QLabel>
#include <QString>
#include <QThread>
#include <QMetaObject>


class SystemStatusSubscriber : public rclcpp::Node
{
private:
    rclcpp::Subscription<system_status_interfaces::msg::SystemStatus>::SharedPtr status_subscribe_;

    QLabel *label;

    void subscriber_callback(const system_status_interfaces::msg::SystemStatus msg)
    {
        RCLCPP_INFO(this->get_logger(), 
                    "收到[%s]指令\n host_name: %s\n memory_total: %f KB\n memory_available: %f KB\n memory_percent: %f %%\n cpu_percent: %f %%\n net_recv: %f KB\n net_send: %f KB\n", 
                    msg.host_name.c_str(), msg.host_name.c_str(), msg.memory_total, msg.memory_available, msg.memory_percent, msg.cpu_percent, msg.net_recv, msg.net_send);
        
        const int buffer_size = 1024;

        char buffer[buffer_size];

        snprintf(buffer, buffer_size,
            "=======================系统状态可视化工具=======================\n"
            "系 统 名 称:\t\t%s\n"
            "系 统 cpu 使 用 率:\t\t%.2f%%\n"
            "系 统 内 存 使 用 率:\t%.2f%%\n"
            "系 统 内 存 总 容 量:\t%.2f MB\n"
            "系 统 内 存 剩 余 量:\t%.2f MB\n"
            "网 络 发 送 总 容 量:\t%.2f MB\n"
            "网 络 接 收 总 容 量:\t%.2f MB\n"
            "===========================================================",
            msg.host_name.c_str(),
            msg.cpu_percent,
            msg.memory_percent,
            msg.memory_total,
            msg.memory_available,
            msg.net_send,
            msg.net_recv
        );

        label->setText(QString::fromStdString(std::string(buffer)));
        label->show();
    }

public:
    SystemStatusSubscriber(const std::string name) : Node(name)
    {
        RCLCPP_INFO(this->get_logger(), "节点%s，启动.", name.c_str());
        label = new QLabel();
        this->status_subscribe_ = this->create_subscription<system_status_interfaces::msg::SystemStatus>(
            "system_status", 10, std::bind(&SystemStatusSubscriber::subscriber_callback, this, std::placeholders::_1));
    }
};

int main(int argc, char *argv[])
{
    rclcpp::init(argc, argv);
    
    // 创建Qt应用
    QApplication app(argc, argv);
    
    // 创建ROS2节点
    auto node = std::make_shared<SystemStatusSubscriber>("SystemStatusSubscriber");

    std::thread spin_thread([node]() -> void
    {
        rclcpp::spin(node);
        rclcpp::shutdown();
    });

    spin_thread.detach();

    // 在主线程中运行Qt事件循环
    int result = app.exec();
 
    return result;
}