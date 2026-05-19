#ifndef player_h
#define player_h

#include <string>

#include "../../include/lang/GameObject.h"

//namespace Player {
class Player {
	public:
		Player();
	
		void setName(std::string name);

		std::string getName();

		void setWeapon(std::string name);

	private:
		std::string name;
		std::string weapon;

		int age;

		int hp;
		int mp;

	private:
		// 头部: 头盔, 帽子, 面甲, 眼镜

		// 耳左: 耳环

		// 耳右: 耳环


		// 颈部: 项链, 护身符, 颈甲

		// 肩部: 肩甲

		// 手套: 手套, 护臂

		// 手: 戒指左

		// 手: 戒指右

		// 左手: 拿,使用:武器或防具
		GameObject::GameObject* mHandLeft;
		// 右手: 拿,使用:武器或防具
		GameObject::GameObject* mHandLight;

		// 腿部: 裙子, 钢裤, 锁子裤

		// 脚部: 鞋子

		// 背部: 披风, 翅膀
};
//}  // namespace Player

#endif
