#include <iostream>
#include <string>
using namespace std;

struct Car 
{
    double length;
    double clearance;
    double engineVolume;
    int enginePower;
    double wheelDiameter;
    string color;
    string transmission;
};

void setCar(Car& c) 
{
    cout << "Enter length: ";
    cin >> c.length;
    cout << "Enter clearance: ";
    cin >> c.clearance;
    cout << "Enter engine volume: ";
    cin >> c.engineVolume;
    cout << "Enter engine power: ";
    cin >> c.enginePower;
    cout << "Enter wheel diameter: ";
    cin >> c.wheelDiameter;
    cin.ignore();
    cout << "Enter color: ";
    getline(cin, c.color);
    cout << "Enter transmission type: ";
    getline(cin, c.transmission);
}

void printCar(const Car& c) 
{
    cout << "\nCar information:" << endl;
    cout << "Length: " << c.length << " m" << endl;
    cout << "Clearance: " << c.clearance << " m" << endl;
    cout << "Engine volume: " << c.engineVolume << " L" << endl;
    cout << "Engine power: " << c.enginePower << " hp" << endl;
    cout << "Wheel diameter: " << c.wheelDiameter << " in" << endl;
    cout << "Color: " << c.color << endl;
    cout << "Transmission: " << c.transmission << endl;
}

void searchCar(const Car& c) 
{
    string searchColor;
    cout << "Enter color to search: ";
    cin.ignore();
    getline(cin, searchColor);
    if (c.color == searchColor) cout << "Car matches the color!" << endl;
    else cout << "Car color does not match." << endl;
}

int main() 
{
    Car myCar;
    setCar(myCar);
    printCar(myCar);
    searchCar(myCar);

    return 0;
}
