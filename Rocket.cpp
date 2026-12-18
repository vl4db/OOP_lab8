#include "Rocket.h"
#include <iostream>

using namespace std;

Rocket::Rocket(string name) : Vehicle(name)
{
}

void Rocket::start()
{
	cout << "start " << getName() << endl;
}
