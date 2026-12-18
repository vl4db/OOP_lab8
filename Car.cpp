#include "Car.h"
#include <iostream>

using namespace std;

Car::Car(string name) : Vehicle(name)
{
}

void Car::start()
{
	cout << "start " << getName() << endl;
}
