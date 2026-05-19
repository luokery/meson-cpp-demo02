#include "../../include/character/Monster.h"

Monster::Monster() {
	name = "未定义";
	age = 16;

	hp = 1000;
	mp = 500;
}

void Monster::setName(std::string monster_name) {
	name = monster_name;
}

std::string Monster::getName() {
	return name;
}
