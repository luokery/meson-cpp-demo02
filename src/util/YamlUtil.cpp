#include "../../include/util/YamlUtil.h"

void YamlUtil::init_yaml() {
    try {

        YAML::Node config = YAML::LoadFile(DEFAULT_CONFIG_PATH);
        std::string name = config["name"].as<std::string>();
        printf("--------yaml :name = %s\n", name.c_str());


    } catch (const YAML::Exception& e) {
        std::cerr << "Error loading YAML file: " << e.what() << std::endl;
        exit(1);
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        exit(1);
    }
}



void YamlUtil::init_yaml_to_POJO() {
    try {

        auto config = YAML::LoadFile("config/player.yaml");
        Player player = config.as<Player>();
        printf("player.name = %s\n", player.getName().c_str());
        printf("player.sex = %s\n", player.getSex().c_str());
        printf("player.age = %d\n", player.getAge());

        // 背包物品列表
        for (const auto& item : player.getInventory()) {
            printf("player.inventory.id = %s\n", item.getId().c_str());
            printf("player.inventory.name = %s\n", item.getName().c_str());
        }
        // 最后登录时间
        printf("player.lstLoginDateTime = %s\n", player.getLstLoginDateTime().c_str());

    } catch (const YAML::Exception& e) {
        std::cerr << "Error loading YAML file: " << e.what() << std::endl;
        exit(1);
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        exit(1);
    }
}