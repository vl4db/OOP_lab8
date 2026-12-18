#include "Bike.h"
#include <iostream>

using namespace std;

Bike::Bike(string name) : Vehicle(name)
{
}

void Bike::start()
{
	cout << "start " << getName() << endl;
}
