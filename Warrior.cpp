#include "Warrior.h"

// Constructor
Warrior::Warrior() {
	setName("Warrior");
	weapon = "Gladdius";
}
Warrior::Warrior(string weapon, string name) {
	this->weapon = weapon;
	setName(name);
}
// Getters and setters
string Warrior::getWeapon()const {
	return weapon;
}
void Warrior::setWeapon(string weapon) {
	this->weapon = weapon;
}
// Overrided attack function
void Warrior::attack()const {
	cout << getName() << ", the Warrior, swings their " << getWeapon() << endl;
}