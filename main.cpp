#include <iostream>
#include "Villager.h"
#include "NPC.h"
using namespace std;

void Encounter(Player player);

int main() {

	srand((unsigned int)time(NULL));

	cout << "Please enter your name: " << endl;
	string name;
	cin >> name;

	Player player(name);
	//An extra comment


	Encounter(player);
	Encounter(player);


	cout << "What do you do?" << endl;
	return 0;
}

void Encounter(Player player) {
	const int type = rand() % 3;
	if (type == 0) {
		cout << "You encounter a villager!" << endl;
		Villager newVillager;
		newVillager.Talk(player);
	}
	else if (type == 1) {
		cout << "You encounter a merchant!" << endl;
	}
	else if (type == 2) {
		cout << "You encounter a thief!" << endl;
	}
	else {
		cout << "You encounter a... loch ness monster?" << endl;
	}
}