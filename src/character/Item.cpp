
#include "../../include/character/Item.h"

Item::Item(std::string id, std::string name)
{
	this->id = id;
	this->name = name;
}

void Item::setName(std::string name)
{
	this->name = name;
}
std::string Item::getName() const
{
	return this->name;
}
void Item::setId(std::string id)
{
	this->id = id;
}
std::string Item::getId() const
{
	return this->id;
}

bool Item::operator==(const Item& other) const
{
	return this->id == other.id && this->name == other.name;
}
