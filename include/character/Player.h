#ifndef player_h
#define player_h

#include <string>
#include <vector>

#include "../../include/lang/GameObject.h"
#include "../../include/character/Item.h"



//namespace Player {
class Player {
	public:
		Player();
	
		void setName(std::string name);

		std::string getName() const;

		void setWeapon(std::string name);

		std::string getWeapon() const;

		void setSex(std::string sex);

		std::string getSex() const;

		void setAge(int age);

		int getAge() const;

		int getHp() const;

		int getMp() const;

		std::vector<Item> getInventory() const;
		
		void setInventory(std::vector<Item> inventory);
		
		void addItemToInventory(Item item);
		
		void removeItemFromInventory(Item item);
		
		std::string getLstLoginDateTime() const;
		
		void setLstLoginDateTime(std::string lstLoginDateTime);
	private:
		std::string name;
		std::string sex;
		std::string weapon;
		
		int age;

		int hp;
		int mp;

		std::vector<Item> inventory; // 背包物品列表
		std::string lstLoginDateTime; // 最后登录时间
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
