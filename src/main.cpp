#include <stdio.h>
#include <format>
#include <iostream>

#include "../include/math/c_add.h"
#include "../include/util/StringUtil.h"

//#include "../thirdparty/jsonutil/util/json.h"
// 子项目
#include "../include/network/network.h"
#include "../include/util/json.h"
#include "../include/util/DateUtil.h"

#include "../include/character/Player.h"
#include "../include/character/Monster.h"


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

    return 0;
}