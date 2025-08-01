#ifndef WARRIOR_H
#define WARRIOR_H
#include "Job.h"

class Warrior :
    public Job
{
private:
    string weapon;
public:
    // Constructor
    Warrior();
    Warrior(string weapon,string name);
    // Getters and setters
    string getWeapon()const;
    void setWeapon(string weapon);
    // Overrided attack function
    void attack()const override;

};

#endif

