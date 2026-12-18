#include "Bike.h"
#include "Car.h"
#include "Plane.h"
#include "Rocket.h"

#include <cstdlib>
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    srand((unsigned int)time(0));

    cout << "T.9.1 - Named vehicles" << endl;

    Car redCar("red car");
    Car awesomeCar("awesome car");
    Rocket nasaRocket("NASA rocket");

    redCar.start();
    awesomeCar.start();
    nasaRocket.start();

    cout << endl << "T.9.3 - Random vehicle simulation" << endl;

    Bike redBike("red bike");
    Bike blueBike("blue bike");
    Car smallCar("small car");
    Car familyCar("family car");
    Plane passengerPlane("passenger plane");
    Plane cargoPlane("cargo plane");

    vector<Vehicle*> vehicles;
    vehicles.push_back(&redBike);
    vehicles.push_back(&blueBike);
    vehicles.push_back(&smallCar);
    vehicles.push_back(&familyCar);
    vehicles.push_back(&passengerPlane);
    vehicles.push_back(&cargoPlane);

    cout << "Randomly starting vehicles:" << endl;
    for (Vehicle* vehicle : vehicles)
    {
        if (rand() % 2 == 0)
        {
            vehicle->start();
            vehicle->setIsRunning(true);
            vehicle->setSpeed(rand() % 100 + 1);
            cout << "initial speed: " << vehicle->getSpeed() << endl;
        }
    }

    cout << endl << "Changing speeds of started vehicles:" << endl;
    for (Vehicle* vehicle : vehicles)
    {
        if (vehicle->getIsRunning())
        {
            int speedChange = rand() % 41 - 20;
            vehicle->setSpeed(vehicle->getSpeed() + speedChange);
            cout << vehicle->getName() << " speed change: " << speedChange << endl;
        }
    }

    cout << endl << "All vehicle speeds:" << endl;
    double totalSpeed = 0;
    int movingVehicles = 0;

    for (Vehicle* vehicle : vehicles)
    {
        cout << vehicle->getName() << " speed: " << vehicle->getSpeed();

        if (vehicle->getSpeed() == 0)
        {
            cout << " (stopped)" << endl;
        }
        else
        {
            cout << " (moving)" << endl;
            totalSpeed = totalSpeed + vehicle->getSpeed();
            movingVehicles++;
        }
    }

    if (movingVehicles > 0)
    {
        cout << "Average speed of moving vehicles: "
             << totalSpeed / movingVehicles << endl;
    }
    else
    {
        cout << "There are no moving vehicles." << endl;
    }

    return 0;
}
