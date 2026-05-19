#include <string>

namespace libjsonutil {
    class JsonUtil {
    public:
        JsonUtil();
        ~JsonUtil();
        
        void MyFunction();

        std::string toJson(std::string a, std::string b);
        std::string toJsonAtMjson(std::string a, std::string b);
    
    private:
        std::string toJsonPrivate(std::string a, std::string b);

    private:
        std::string m_json = "is to JsonUtil private m_json";
    };
}

