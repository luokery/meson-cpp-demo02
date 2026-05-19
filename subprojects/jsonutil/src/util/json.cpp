#include "../../include/util/json.h"

namespace libjsonutil {

    JsonUtil::JsonUtil()
    {
        // 实现细节
    }
    JsonUtil::~JsonUtil()
    {
        // 实现细节
    }
    
    void JsonUtil::MyFunction() {
        // 实现细节
    }

    std::string JsonUtil::toJson(std::string a, std::string b)
    {
        // 只做简单的字符串连接
        return a + b + " is to Json1";
    }

    std::string JsonUtil::toJsonAtMjson(std::string a, std::string b)
    {
        return a + b + m_json + toJsonPrivate(a, b);
    }

    std::string JsonUtil::toJsonPrivate(std::string a, std::string b)
    {
        return  " or JsonUtil private " + a + b;
    }
}


