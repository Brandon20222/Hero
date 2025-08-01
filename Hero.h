#ifndef HERO_H
#define HERO_H
#include "Job.h"

class Hero
{
private:
	string name;
	Job* job;
public:
	// Constructors and Destructor
	Hero();
	Hero(string name, Job* job);
	~Hero();
	// Getters and setters
	Job* getJob();
	string getName();
	void setJob(Job* job);
	void setName(string name);
	// Functions
	void act();

};

#endif

