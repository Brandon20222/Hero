#ifndef JOB_H
#define JOB_H
#include <iostream>
using namespace std;
class Job
{
private:
	string name;
public:
	// Constructors
	Job();
	Job(string name);
	// Getters and Setters
	string getName()const;
	void setName(string name);
	// Pure Virtual function
	virtual void attack()const = 0;

};

#endif

