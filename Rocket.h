#pragma once

#include "Vehicle.h"

using namespace std;

class Rocket : public Vehicle
{
public:
	Rocket(string name);
	void start() override;
};
