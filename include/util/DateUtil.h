
#ifndef USER_DATE_UTIL
#define USER_DATE_UTIL

#include <chrono>
#include <format> // C++20 feature for formatting date and time
#include <locale> // For locale settings in format library (optional)


class DateUtil {
public:
    static DateUtil& getInstance() {
        static DateUtil instance; // C++11 保证线程安全、延迟初始化
        return instance;
    }

    // 禁用拷贝和赋值
    DateUtil(const DateUtil&) = delete;
    DateUtil& operator=(const DateUtil&) = delete;

private:
    DateUtil() = default;           // 私有构造
    ~DateUtil() = default;          // 可选：私有析构

public:
    std::string getStrCurrentDate();

    std::string getFormat(const std::string& format, const std::chrono::system_clock::time_point& tp);

public:
    // 默认日期格式
    inline static constexpr const char* DEFAULT_DATE_FORMAT = "%Y-%m-%d %H:%M:%S";

private:

};

#endif

