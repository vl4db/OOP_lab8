#pragma once

#include "Vehicle.h"

using namespace std;

class Car : public Vehicle
{
public:
	Car(string name);
	void start() override;
};
