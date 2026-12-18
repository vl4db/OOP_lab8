#include "Vehicle.h"

using namespace std;

Vehicle::Vehicle(string name)
{
	this->name = name;
	speed = 0;
	is_running = false;
}

string Vehicle::getName() const
{
	return name;
}

int Vehicle::getSpeed() const
{
	return speed;
}

void Vehicle::setSpeed(int newSpeed)
{
	speed = newSpeed;
}

bool Vehicle::getIsRunning() const
{
	return is_running;
}

void Vehicle::setIsRunning(bool running)
{
	is_running = running;
}
