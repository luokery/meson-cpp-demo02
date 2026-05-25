
#ifndef USER_YAML_UTIL
#define USER_YAML_UTIL

#include "include/character/Player.h"
#include "include/character/Item.h"

#include <yaml-cpp/yaml.h>
#include <vector>
#include <iostream>

class YamlUtil {

public:
    void init_yaml();
    void init_yaml_to_POJO();

public:
    // 默认配置路径
    inline static constexpr const char* DEFAULT_CONFIG_PATH = "config/config.yaml";

private:

};

namespace YAML {
    template <>
    struct convert<Player> {
        static Node encode( const Player& rhs) {
            Node node;
            node["name"] = rhs.getName();
            node["sex"] = rhs.getSex();
            node["age"] = rhs.getAge();
            return node;
        }
        static bool decode( const Node& node, Player& rhs) {
            rhs.setName(node["name"].as<std::string>());
            rhs.setSex(node["sex"].as<std::string>());
            rhs.setAge(node["age"].as<int>());

            // 背包物品列表
            std::vector<Item> inventorys;
            for (const auto& item : node["inventory"]) {
                Item asItem(item["id"].as<std::string>(), item["name"].as<std::string>());
                inventorys.push_back(asItem);
                //inventorys.push_back(item.as<Item>());
            }
            rhs.setInventory(inventorys);

            // 最后登录时间
            rhs.setLstLoginDateTime(node["lstLoginDateTime"].as<std::string>());

            return true;
        }
    };

    template <>
    struct convert<Item> {
        static Node encode( const Item& rhs) {
            Node node;
            node["id"] = rhs.getId();
            node["name"] = rhs.getName();
            return node;
        }
        static bool decode( const Node& node, Item& rhs) {
            rhs.setId(node["id"].as<std::string>());
            rhs.setName(node["name"].as<std::string>());
            return true;
        }
    };

} // namespace YAML
#endif



