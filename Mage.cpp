#include "Mage.h"
#include <vector>
#include <iostream>
using namespace std;

// Constructors 
Mage::Mage() {
	setName("Mage");
}
Mage::Mage(vector<string>spellBook) {
	this->spellBook.push_back("Fireball");
}
// Spell functions
void Mage::castSpell(string spell) {
	//cout << "Casts " << this->spellBook[spell];
}
string Mage::pickSpell() {
	return "";
}
// Overrided attack function
void Mage::attack()const {

}