#include <iostream>
#include "Mage.h"
#include "Warrior.h"
#include "Job.h"
#include "Hero.h"
using namespace std;

int main()
{
	// 2 Heros
	Job* warr1 = new Warrior("Gladdius", "Milo");
	Hero warrior1("", warr1);
	warrior1.act();

	Job* warr2 = new Warrior("Greatsword", "Finn");
	Hero warrior2("", warr2);
	warrior2.act();
	// 1 Warrior
	Job* warr3 = new Warrior("Sword", "Killian");
	warr3->attack();
	// 1 Mage

}

