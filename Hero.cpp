#include "Hero.h"
#include "Warrior.h"

// Constructors and Destructor
Hero::Hero() {
	name = "Unknown";
	job = new Warrior;
}
Hero::Hero(string name, Job* job) {
	this->name = name;
	this->job = job;
}
Hero::~Hero() {
	delete job;
}

// Getters and setters
Job* Hero::getJob() {
	return job;
}
string Hero::getName() {
	return name;
}
void Hero::setJob(Job* job) {
	this->job = job;
}
void Hero::setName(string name) {
	this->name = name;
}
// Functions
void Hero::act() {
	cout << "Hero: " <<  getName();
	job->attack();
}