#pragma once
#include <string>

using std::string;

class Item
{
private:
	string m_name;
	int m_cost;
protected:
public:
	string GetName();
	int GetCost();
	Item(string name, int cost);
	Item();
};

