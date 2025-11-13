#ifndef SYSTEM_INFO_HPP
#define SYSTEM_INFO_HPP
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fstream>
#include <iostream>
#include <vector>
#include <unistd.h>
#include <sstream>
#include <thread>
#include <chrono>

class SystemInfo
{
private:
    /* data */
public:
    SystemInfo() = default;
    ~SystemInfo() = default;
    float get_cpu_precent();
    float get_memory_percent();
    float get_memory_available();
    float get_memory_total();
    float get_net_send();
    float get_net_recv();
    std::string get_hostname();

private:
    // 函数用于读取/proc/stat文件，并解析出各分类CPU时间
    std::vector<unsigned long long> get_cpu_time(const std::string& cpu_type);

    float get_memory_info(const std::string& memory_info_type);

};


#endif // !SYSTEM_INFO_H
