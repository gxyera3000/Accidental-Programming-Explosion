#include "NPC.h"

using namespace std;

NPC::NPC(string name, string dialogue[3]) : m_name(name), m_dialogue(dialogue[0], dialogue[1], dialogue[2]) {

}
NPC::NPC(string name) : m_name(name) {
	string dls[3];
	GenerateDialogue(dls);
	m_dialogue[0] = dls[0];
	m_dialogue[1] = dls[1];
	m_dialogue[2] = dls[2];
}
NPC::NPC() : m_name(GenerateName()) {
	string dls[3];
	GenerateDialogue(dls);
	m_dialogue[0] = dls[0];
	m_dialogue[1] = dls[1];
	m_dialogue[2] = dls[2];
};
string NPC::GenerateName() {
	return "NPC";
}
void NPC::GenerateDialogue(string dls[3]) {
	dls[0] = "Hi";
	dls[1] = "Hello";
	dls[2] = "Bye";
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