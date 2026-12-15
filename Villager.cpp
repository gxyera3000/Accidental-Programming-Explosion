#include "Villager.h"

Villager::Villager(string name, string dialogue[3]) : NPC(name, dialogue)
{
	
};
Villager::Villager(string name) : NPC(name)
{

};
void Villager::Talk(Player player) {
	cout << "[" << GetName() << "]: ";
	NPC::Talk(player);
}