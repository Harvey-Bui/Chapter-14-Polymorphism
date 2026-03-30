#include <iostream>
using namespace std;

class Vehicle
{
public:
    void showType()
    {
        cout << "Vehicle is used for transporations.\n";
    }
};

class Car : public Vehicle
{
public:
    void showType()
    {
        cout << "Car is a four-wheeler vehicle.\n";
    }
};

class Bike : public Vehicle
{
public:
    void showType()
    {
        cout << "Bike is a two-wheeler vehicle.\n";
    }
};

int main()
{
    Car car_object;
    Bike bike_object;
    Vehicle* vehicle_pointer;

    car_object.showType();
    bike_object.showType();

    vehicle_pointer = &car_object;
    vehicle_pointer->showType();

    return 0;
}

