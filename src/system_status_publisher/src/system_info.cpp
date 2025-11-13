#include "system_status_publisher/system_info.hpp"

std::string SystemInfo::get_hostname()
{
    char name[256];
	gethostname(name, sizeof(name));
	std::string hostName = name;
    return hostName;
}

std::vector<unsigned long long> SystemInfo::get_cpu_time(const std::string& cpu_type) {
    std::vector<unsigned long long> stats;
    std::ifstream proc_stat("/proc/stat");
    std::string line;
        
    while (std::getline(proc_stat, line)) {
        if (line.substr(0, cpu_type.size()) == cpu_type) {
            std::istringstream iss(line);
            std::string cpu_label;
            iss >> cpu_label; // 跳过第一个标签 
            unsigned long long value;
            while (iss >> value) {
                stats.push_back(value);
            }
            break;
        }
    }
    return stats;
}

float SystemInfo::get_cpu_precent() {
    // 第一次采样
    auto stats1 = this->get_cpu_time("cpu");
        
    // 等待一段时间（推荐100-500ms）
    std::this_thread::sleep_for(std::chrono::milliseconds(100));
        
    // 第二次采样
    auto stats2 = this->get_cpu_time("cpu");
        
    // 确保有足够的数据
    if (stats1.size() < 4 || stats2.size() < 4) {
        return -1.0f;
    }
        
    // 计算总时间和空闲时间
    // stats格式: [user, nice, system, idle, iowait, irq, softirq, steal, guest, guest_nice]
    unsigned long long total1 = 0, total2 = 0;
    unsigned long long idle1 = 0, idle2 = 0;
        
    // 计算总时间（所有状态的和）
    for (size_t i = 0; i < stats1.size(); ++i) {
        total1 += stats1[i];
    }
    for (size_t i = 0; i < stats2.size(); ++i) {
        total2 += stats2[i];
    }
        
    // 空闲时间 = idle + iowait (索引3和4)
    idle1 = stats1[3] + (stats1.size() > 4 ? stats1[4] : 0);
    idle2 = stats2[3] + (stats2.size() > 4 ? stats2[4] : 0);
        
    // 计算差值
    unsigned long long total_diff = total2 - total1;
    unsigned long long idle_diff = idle2 - idle1;
    
    // 防止除零
    if (total_diff == 0) {
       return 0.0f;
    }
        
    // 计算使用率: (总时间差 - 空闲时间差) / 总时间差 * 100
    float cpu_precent = 100.0f * (total_diff - idle_diff) / total_diff;
        
    return cpu_precent;
}

float SystemInfo::get_memory_info(const std::string& memory_info_type)
{
    std::ifstream proc_stat("/proc/meminfo");
    std::string line;
    while (getline(proc_stat, line)) {
        if (line.substr(0, memory_info_type.size()) == memory_info_type) {
            std::stringstream ss(line);
            std::string key;
            float value;
            std::string unit;
            ss >> key >> value >> unit;    
            return value;
        }
    }
    return -1;// 未找到
}

float SystemInfo::get_memory_total(){

    return this->get_memory_info("MemTotal") / 1024;

}

float SystemInfo::get_memory_available(){
    return this->get_memory_info("MemAvailable") / 1024;
}

float SystemInfo::get_memory_percent()
{
    float mem_total = get_memory_info("MemTotal");
    float mem_free = get_memory_info("MemFree");

    return mem_free / mem_total * 100;

}
    
    
float SystemInfo::get_net_send(){
    std::ifstream proc_stat("/proc/net/dev");
    std::string line;
    getline(proc_stat, line);
    getline(proc_stat, line);
    getline(proc_stat, line);

    std::stringstream ss(line);
    std::string key;
    ss >> key;  
    float value;
    for(int i = 0; i < 8; i++){
        ss >> value;
    }
    ss >> value;

    return (float)value / 1024 / 1024 / 8;
}

float SystemInfo::get_net_recv(){
    std::ifstream proc_stat("/proc/net/dev");
    std::string line;
    getline(proc_stat, line);
    getline(proc_stat, line);
    getline(proc_stat, line);

    std::stringstream ss(line);
    std::string key; 
    float value;
    ss >> key >> value;
    
    return (float)value / 1024 / 1024 / 8;
}