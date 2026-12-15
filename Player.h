#pragma once
#include "Item.h"

using std::string;

class Player
{
private:
	string m_name;
	Item m_inventory[10];
protected:
public:
	Player(string name);
	string GetName();
};

