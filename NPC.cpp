#include "NPC.h"
#include <iostream>

using namespace std;

NPC::NPC(string name, string dialogue[3]) : m_name(name), m_dialogue(dialogue[0], dialogue[1], dialogue[2]) {

}
NPC::NPC(string name) : m_name(name) {

}
void NPC::SetDialogueOptions(string dialogue[3]) {
	m_dialogue[0] = dialogue[0];
	m_dialogue[1] = dialogue[1];
	m_dialogue[2] = dialogue[2];
}

string NPC::GetName() {
	return m_name;
}

string NPC::GetRandomDialogue() {
	int num = rand() % 3;
	return m_dialogue[num];
}
void NPC::Talk(Player player) {
	string dialogue = GetRandomDialogue();
	cout << dialogue << endl;
}