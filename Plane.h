#pragma once

#include "Vehicle.h"

using namespace std;

class Plane : public Vehicle
{
public:
	Plane(string name);
	void start() override;
};
