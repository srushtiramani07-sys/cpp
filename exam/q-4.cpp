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

    char* getModel()
    {
        return model;
    }

    float getSpeed()
    {
        return speed;
    }

    virtual void displayDetails()
    {
        cout << "Vehicle Details" << endl;
    }
};

class Car : public Vehicle
{
public:
    void displayDetails()
    {
        cout << "Car Model: " << getModel() << endl;
        cout << "Car Speed: " << getSpeed() << endl;
    }
};

class Bike : public Vehicle
{
public:
    void displayDetails()
    {
        cout << "Bike Model: " << getModel() << endl;
        cout << "Bike Speed: " << getSpeed() << endl;
    }
};

int main()
{
    Car c;
    Bike b;

    Vehicle *v[2];

    cout << "Enter Car Details" << endl;
    c.setData();

    cout << "Enter Bike Details" << endl;
    b.setData();

    v[0] = &c;
    v[1] = &b;

    cout << endl << "Vehicle Details" << endl;

    v[0]->displayDetails();
    v[1]->displayDetails();

    return 0;
}