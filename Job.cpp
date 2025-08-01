#include "Job.h"

// Constructors
Job::Job() {
	name = "Unknown";
}
Job::Job(string name) {
	this->name = name;
}
// Getters and Setters
string Job::getName()const {
	return name;
}
void Job::setName(string name) {
	this->name = name;
}