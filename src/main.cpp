#include <stdio.h>
#include <format>
#include <iostream>
#include <memory>

#include "../include/math/c_add.h"
#include "../include/util/StringUtil.h"

//#include "../thirdparty/jsonutil/util/json.h"
// 子项目
#include "../include/network/network.h"
#include "../include/util/json.h"
#include "../include/util/DateUtil.h"

#include "../include/character/Player.h"
#include "../include/character/Monster.h"

/** */
// #ifndef SPDLOG_ACTIVE_LEVEL
// #define SPDLOG_ACTIVE_LEVEL SPDLOG_LEVEL_TRACE
// #endif

#include "spdlog/spdlog.h"
#include "spdlog/sinks/stdout_color_sinks.h"

#include <spdlog/async.h>
#include <spdlog/sinks/rotating_file_sink.h>
#include <spdlog/sinks/basic_file_sink.h>


#include <yaml-cpp/yaml.h>

#include "include/util/YamlUtil.h"

void stdout_example()
{
    // create a color multi-threaded logger
    auto console = spdlog::stdout_color_mt("console");
    auto err_logger = spdlog::stderr_color_mt("stderr");
    spdlog::get("console")->info("loggers can be retrieved from a global registry using the spdlog::get(logger_name)1");
    console->info("loggers can be retrieved from a global registry using the spdlog::get(logger_name)2");
    
    spdlog::get("stderr")->error("loggers can be retrieved from a global registry using the spdlog::get(logger_name)1");
    err_logger->error("loggers can be retrieved from a global registry using the spdlog::get(logger_name)2");
    
    //auto async_logger = spdlog::async_logger_mt("async_logger", "logs/async_logger.log");
    //async_logger->info("loggers can be retrieved from a global registry using the spdlog::get(logger_name)");
    //async_logger->error("loggers can be retrieved from a global registry using the spdlog::get(logger_name)");
}

void rotating_example()
{
    // 1. 初始化全局线程池 (可选，若不调用则使用默认配置: 8192项, 1线程)
    //spdlog::init_thread_pool(8192, 1);
    
    // 2. 创建异步轮转文件 Logger
    auto rotating_logger = spdlog::rotating_logger_mt<spdlog::async_factory>(
        "rotating_logger", 
        "logs/rotating_logger_async.log", 
        1024 * 1024 * 5, // 单文件大小 5MB
        3                // 保留文件数
    );

    // 3. 设置日志级别
    rotating_logger->set_level(spdlog::level::trace);
    rotating_logger->flush_on(spdlog::level::warn);
    // spdlog::flush_every(std::chrono::seconds(5));

    rotating_logger->info("This is an async log message");

    // 4. 程序退出时务必调用 spdlog::shutdown()
    rotating_logger->flush();
}

// 初始化日志系统
void init_logger() {
    try {
        // 创建异步日志器（线程池默认1个线程）
        //spdlog::init_thread_pool(8192, 1);
        
        // 创建控制台和文件sink
        auto console_sink = std::make_shared<spdlog::sinks::stdout_color_sink_mt>();
        auto file_sink = std::make_shared<spdlog::sinks::basic_file_sink_mt>("logs/app.log", true);
        auto rotating_logger = std::make_shared<spdlog::sinks::rotating_file_sink_mt>(
            "logs/rotating_logger.log", 
            1024 * 1024 * 5, // 单文件大小 5MB
            3                // 保留文件数
        );

        console_sink->set_level(spdlog::level::trace);
        // 设置日志格式
        console_sink->set_pattern("[%Y-%m-%d %H:%M:%S.%e] [%^%l%$] [%t] %v");
        file_sink->set_pattern("[%Y-%m-%d %H:%M:%S.%e] [%l] [%t] [%s:%# %!] %v");
        rotating_logger->set_pattern("[%Y-%m-%d %H:%M:%S.%e] [%l] [%t] [%s:%#|<%!>] %v");
        
        // 创建异步日志器
        std::vector<spdlog::sink_ptr> sinks{console_sink, file_sink, rotating_logger};
        auto async_logger = std::make_shared<spdlog::async_logger>(
            "async_logger01", 
            sinks.begin(), 
            sinks.end(), 
            spdlog::thread_pool(), 
            spdlog::async_overflow_policy::block
        );
        
        // 设置日志级别
        async_logger->set_level(spdlog::level::debug);
        spdlog::set_default_logger(async_logger);
        
        // 刷新策略：每5秒刷新一次
        // spdlog::flush_every(std::chrono::seconds(5));
        
        spdlog::get("async_logger01")->info("Logger initialized successfully!");
    } 
    catch (const spdlog::spdlog_ex& ex) {
        std::cerr << "Log initialization failed: " << ex.what() << std::endl;
        exit(1);
    } catch (const std::exception& e) {
        std::cerr << "Unknown exception in init_logger()" << std::endl;
        exit(1);
    }

    // // 示例日志输出
    // spdlog::debug("This is a debug message");
    // spdlog::info("Welcome to spdlog!");
    // spdlog::warn("This is a warning");
    // spdlog::error("This is an error message");
    
    // // 格式化日志
    // int count = 3;
    // spdlog::info("Formatted message with arguments: {}, {:.2f}", count, 3.14159);
    
    // // 带源文件位置的日志
    // SPDLOG_LOGGER_TRACE(spdlog::default_logger(), "This is a trace message (should not show)");
    // SPDLOG_LOGGER_DEBUG(spdlog::default_logger(), "This message should be at line {}", __LINE__);
}



int main()
{

    // 调用静态库的函数
    printf("Hello World!2\n");

    std::cout << std::format("Hello World! cout {}", "is format!") << std::endl;
    std::string str = std::format("Hello World! {}", "is format!");
    printf("std::format1 = %s\n", str.c_str());

    int a = 1;
    int b = 2;
    int c = c_add(a, b);
    printf("c = %d\n", c);

    // 调用 DateUtil(单例模式)
    std::string currentDate = DateUtil::getInstance().getStrCurrentDate();
    printf("currentDate = %s\n", currentDate.c_str());

    std::string json = std::format("{{:{}}}", "%Y-%m-%d %H:%M:%S");
    printf("json = %s\n", json.c_str());

    auto now = std::chrono::utc_clock::now(); // 获取当前时间点（UTC时区）
    auto formatted_local = std::format( "{:%Y-%m-%d %H:%M:%S %Z}", now); // 使用format库格式化输出日期时间
    printf("std::format_local = %s\n", formatted_local.c_str());
    
    auto zt = std::chrono::zoned_time{"Asia/Shanghai", std::chrono::system_clock::now()};
    auto formatted_shanghai = std::format("{:%Y-%m-%d %H:%M:%S %Z}", zt); // 输出上海时区时间，包含时区名称
    printf("std::format_shanghai  = %s\n", formatted_shanghai.c_str());

    // 调用动态库的函数
    std::string a1 = "hello";
    std::string b1 = " world at strAdd!";
    std::string c1 = StringUtil::strAdd(a1, b1);
    printf("c1 = %s\n", c1.c_str());

    // 调用子项目: 动态库的函数
    std::string c2 = libjsonutil::JsonUtil().toJson(a1, b1);
    printf("c2 = %s\n", c2.c_str());

    libjsonutil::JsonUtil jsonUtil;
    jsonUtil.MyFunction();

    std::string c3 = jsonUtil.toJsonAtMjson(a1, b1);
    printf("c3 = %s\n", c3.c_str());

    // 调用网络库的函数
    auto socket = libnetwork::SocketFactory::CreateSocket(libnetwork::SocketType::Tcp, "127.0.0.1", 8080);
    //socket->connect();
    printf("socket = %d\n", socket->connect());

    Player player;
    player.setName("hello object!");
    printf("player.name = %s\n", player.getName().c_str());

    YamlUtil yamlUtil;
    yamlUtil.init_yaml();
    yamlUtil.init_yaml_to_POJO();

    spdlog::init_thread_pool(8192, 1);
    spdlog::flush_every(std::chrono::seconds(5));
    
    stdout_example();

    rotating_example();

    init_logger();
    
    // 示例日志输出
    spdlog::debug("This is a debug message1");
    spdlog::info("Welcome to spdlog!2");
    spdlog::warn("This is a warning3");
    spdlog::error("This is an error message4");
    
    // 格式化日志
    int count = 3;
    spdlog::info("Formatted message with arguments: {}, {:.2f}", count, 3.14159);
    
    // 带源文件位置的日志
    SPDLOG_LOGGER_TRACE(spdlog::default_logger(), "This is a trace message (should not show)");
    SPDLOG_LOGGER_DEBUG(spdlog::default_logger(), "This message should be at line {}", __LINE__);
    SPDLOG_LOGGER_ERROR(spdlog::default_logger(), "This message should be at line {}", __LINE__);

    // 程序退出前

    spdlog::default_logger()->flush();
    spdlog::shutdown(); // 推荐方式，安全等待所有日志落盘
    return 0;
}