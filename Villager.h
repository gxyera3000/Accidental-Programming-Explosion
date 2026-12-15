#pragma once
#include "NPC.h"

class Villager : public NPC
{
public:
	Villager(string name, string dialogue[3]);
	Villager(string name);
	Villager();
	void GenerateDialogue(string dls[3]);
	string GenerateName();
	void Talk(Player player);
	string villagerNames[10]{ "Jason", "Goldthorpe the Grand", "Julia", "Tim", "Evie", "Tom", "Pania","Maximus","Cat","Palankit" };
	string villagerDialogues[10]{ "Every time I see you I feel sick.", "Please leave.", "I am a villager, treat me with due respect.", "Hi. I love meeting you.", "I was looking for my pet parrot, are you?", "Please tell me the well won't run dry again!", "Psst. The other villager is a liar.", "Is that you, Emerelda the Seer?", "What was that? You want me to steal your money?", "How dare you disrespect me with your presence, you donut." };
protected:
private:

};

