#include "Player.h"

Player::Player(string name) : m_name(name){

};

string Player::GetName() {
	return m_name;
}