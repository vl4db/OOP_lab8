#include "Plane.h"
#include <iostream>

using namespace std;

Plane::Plane(string name) : Vehicle(name)
{
}

void Plane::start()
{
	cout << "start " << getName() << endl;
}
