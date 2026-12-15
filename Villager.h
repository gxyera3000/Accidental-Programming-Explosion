#pragma once
#include "NPC.h"

class Villager : public NPC
{
public:
	Villager(string name, string dialogue[3]);
	Villager(string name);
	void Talk(Player player);
protected:
private:

};

