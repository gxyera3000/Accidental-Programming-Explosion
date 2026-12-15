#pragma once
#include <iostream>
#include "Player.h"

using namespace std;

class NPC
{
public:
	string GetName();
	NPC(string name, string DialogueOptions[3]);
	NPC(string name);
	NPC();
	void SetDialogueOptions(string DialogueOptions[3]);
	void Talk(Player player);
protected:
	string GetRandomDialogue();
	string GenerateName();
	void GenerateDialogue(string dls[3]);
private:
	string m_name;
	string m_dialogue[3];
};

