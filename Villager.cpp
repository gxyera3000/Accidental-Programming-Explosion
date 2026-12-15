#include "Villager.h"

Villager::Villager(string name, string dialogue[3]) : NPC(name, dialogue)
{
	
};
Villager::Villager(string name)
{
	string dls[3];
	GenerateDialogue(dls);
	NPC(name, dls);
};
Villager::Villager() {
	string dls[3];
	GenerateDialogue(dls);
	NPC(GenerateName(), dls);
};
void Villager::GenerateDialogue(string dls[3]) {
	string dialogues[3];
	dialogues[0] = villagerDialogues[rand() % 10];
	dialogues[1] = villagerDialogues[rand() % 10];
	dialogues[2] = villagerDialogues[rand() % 10];
}
string Villager::GenerateName() {
	string name = villagerNames[rand() % 10];
	return name;
}
void Villager::Talk(Player player) {
	cout << "[" << GetName() << "]: ";
	NPC::Talk(player);
}