#include <iostream>
using namespace std;

class Vehicle
{
private:
    char model[50];
    float speed;

public:
    void setData()
    {
        cout << "Enter Model: ";
        cin >> model;

        cout << "Enter Speed: ";
        cin >> speed;
    }

    float getSpeed()
    {
        return speed;
    }

    char* getModel()
    {
        return model;
    }
};

class Car : public Vehicle
{
public:
    void calculateTime(float distance)
    {
        cout << "Car Model: " << getModel() << endl;
        cout << "Time: " << distance / getSpeed() << " Hours" << endl;
    }
};

class Bike : public Vehicle
{
public:
    void calculateTime(float distance)
    {
        cout << "Bike Model: " << getModel() << endl;
        cout << "Time: " << distance / getSpeed() << " Hours" << endl;
    }
};

int main()
{
    Car c;
    Bike b;
    float distance;

    cout << "Enter Car Details" << endl;
    c.setData();

    cout << "Enter Bike Details" << endl;
    b.setData();

    cout << "Enter Distance: ";
    cin >> distance;

    c.calculateTime(distance);
    b.calculateTime(distance);

    return 0;
}