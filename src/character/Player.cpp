#include "../../include/character/Player.h"
#include "../../include/character/Item.h"
#include <algorithm>


Player::Player() {
	name = "未定义";
	age = 0;
	sex = "未知";
	hp = 1000;
	mp = 500;

	mHandLeft = nullptr;
	mHandLight = nullptr;
}

void Player::setName(std::string playerName) {
	name = std::string(playerName);
}

std::string Player::getName() const {
	return name;
}

void Player::setWeapon(std::string name) {
        weapon = name;
}

std::string Player::getWeapon() const {
        return weapon;
}

void Player::setSex(std::string playerSex) {
        sex = playerSex;
}

std::string Player::getSex() const {
        return sex;
}

void Player::setAge(int playerAge) {
        age = playerAge;
}

int Player::getAge() const {
        return age;
}

int Player::getHp() const {
        return hp;
}

int Player::getMp() const {
        return mp;
}

std::vector<Item> Player::getInventory() const {
        return inventory;
}

void Player::setInventory(std::vector<Item> inventory) {
        this->inventory = inventory;
}

void Player::addItemToInventory(Item item) {
        inventory.push_back(item);
}

void Player::removeItemFromInventory(Item item) {
        inventory.erase(std::remove(inventory.begin(), inventory.end(), item), inventory.end());
}

std::string Player::getLstLoginDateTime() const {
        return lstLoginDateTime;
}
void Player::setLstLoginDateTime(std::string lstLoginDateTime) {
        this->lstLoginDateTime = lstLoginDateTime;
}
