#include <iostream>
#include "Villager.h"
#include "NPC.h"
using namespace std;

void Encounter();

int main() {

	srand(time(NULL));

	cout << "Please enter your name: " << endl;
	string name;
	cin >> name;

	Player player(name);
	string villagerNames[10]{ "Jason", "Goldthorpe the Grand", "Julia", "Tim", "Evie", "Tom", "Pania","Maximus","Cat","Palankit" };
	string villagerDialogues[10]{ "Every time I see you I feel sick.", "Please leave.", "I am a villager, treat me with due respect.", "Hi " + player.GetName() + ". I love meeting you.", "I was looking for my pet parrot, are you?", "Please tell me the well won't run dry again!", "Psst. The other villager is a liar.", "Is that you, Emerelda the Seer?", "What was that? You want me to steal your money?", "How dare you disrespect me with your presence, you donut." };
	//An extra comment
	int nameRand = rand() % 10;
	int dialogueRand1 = rand() % 10;
	int dialogueRand2 = rand() % 10;
	int dialogueRand3 = rand() % 10;
	Villager villager1(villagerNames[nameRand]);
	string options1[3]{ villagerDialogues[dialogueRand1], villagerDialogues[dialogueRand2], villagerDialogues[dialogueRand3] };
	villager1.SetDialogueOptions(options1);

	nameRand = rand() % 10;
	dialogueRand1 = rand() % 10;
	dialogueRand2 = rand() % 10;
	dialogueRand3 = rand() % 10;
	Villager villager2(villagerNames[nameRand]);
	string options2[3]{ villagerDialogues[dialogueRand1], villagerDialogues[dialogueRand2], villagerDialogues[dialogueRand3] };
	villager2.SetDialogueOptions(options2);

	Encounter();
	cout << "You encounter two villagers!" << endl;
	villager1.Talk(player);
	villager2.Talk(player);

	cout << "What do you do?" << endl;
	return 0;
}

void Encounter() {
	const int type = rand() % 3;
	switch(type) {
	case 0:
		cout << "You encounter a villager!";
		break;
	case 1:
		cout << "You encounter a thief!";
		break;
	case 2:
		cout << "You encounter a merchant!";
		break;
	}
}