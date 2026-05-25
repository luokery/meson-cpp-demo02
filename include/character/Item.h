
#ifndef item_h
#define item_h

#include <string>


class Item {
	public:
		Item(std::string id, std::string name);

		void setName(std::string name);
		std::string getName() const;

		void setId(std::string id);
		std::string getId() const;

		bool operator==(const Item& other) const;

	private:
		std::string id;	// 物品id
		std::string name;	// 物品名称
};
#endif
