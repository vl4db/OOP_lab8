#pragma once

#include <string>

using namespace std;

class Vehicle
{
protected:
	string name;
	int speed;
	bool is_running;

public:
	Vehicle(string name);
	virtual void start() = 0;

	string getName() const;
	int getSpeed() const;
	void setSpeed(int newSpeed);
	bool getIsRunning() const;
	void setIsRunning(bool running);
};
