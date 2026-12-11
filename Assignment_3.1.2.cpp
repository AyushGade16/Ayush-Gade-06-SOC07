#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
public:
    string brand;

    void getVehicle()
    {
        cout << "Enter Vehicle Brand: ";
        cin >> brand;
    }
};

class Car : public Vehicle
{
public:
    string model;

    void getCar()
    {
        cout << "Enter Car Model: ";
        cin >> model;
    }
};

class FlyingCar : public Car
{
public:
    int Flightrange;

    void getFlyingCar()
    {
        cout << "Enter Flight Range (in km): ";
        cin >> Flightrange;
    }

    void display()
    {
        cout << "\nFlying Car Details" << endl;
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Flight Range: " << Flightrange << " km" << endl;
    }
};

int main()
{
    FlyingCar f;

    f.getVehicle();
    f.getCar();
    f.getFlyingCar();
    f.display();

    return 0;
}
