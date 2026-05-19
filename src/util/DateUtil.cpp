#include "../../include/util/DateUtil.h"
#include <iomanip>
#include <sstream>


std::string DateUtil::getStrCurrentDate() {
    return getFormat(DEFAULT_DATE_FORMAT, std::chrono::system_clock::now());
}

std::string DateUtil::getFormat(const std::string& format, const std::chrono::system_clock::time_point& tp) {
    std::time_t time = std::chrono::system_clock::to_time_t(tp);
    std::tm tm = *std::localtime(&time);

    std::ostringstream oss;
    oss << std::put_time(&tm, format.c_str());
    return oss.str();

    // auto now = std::chrono::system_clock::now(); // 获取当前时间点（系统时区）
    // auto formatted = std::format(DEFAULT_DATE_FORMAT, now); // 使用format库格式化输出日期时间
    // return formatted.c_str();
}