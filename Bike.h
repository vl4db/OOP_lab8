#pragma once

#include "Vehicle.h"

using namespace std;

class Bike : public Vehicle
{
public:
	Bike(string name);
	void start() override;
};
