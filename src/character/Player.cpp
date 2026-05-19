#include "../../include/character/Player.h"


Player::Player() {
	name = "未定义";
	age = 16;

	hp = 1000;
	mp = 500;

	mHandLeft = nullptr;
	mHandLight = nullptr;
}

void Player::setName(std::string playerName) {
	name = std::string(playerName);
}

std::string Player::getName() {
	return name;
}

void Player::setWeapon(std::string name) {
	weapon = name;
}
