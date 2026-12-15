#include "Item.h"

string Item::GetName()
{
    return m_name;
}

int Item::GetCost()
{
    return m_cost;
}

Item::Item(string name, int cost) : m_name(name), m_cost(cost)
{

}
Item::Item() : m_name(""), m_cost(0) 
{

}