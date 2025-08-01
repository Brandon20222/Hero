#ifndef MAGE_H
#define MAGE_H
#include <vector>
#include "Job.h"

class Mage :
    public Job
{
private:
    vector<string> spellBook;
public:
    // Constructors 
    Mage();
    Mage(vector<string>spellBook);
    // Spell functions
    void castSpell(string spell);
    string pickSpell();
    // Overrided attack function
    void attack()const override;


};

#endif

