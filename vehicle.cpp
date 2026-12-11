#include <iostream>
using namespace std;

// Base Class
class Vehicle
{
private:
    int vehicleID;
    string manufacturer;
    string model;
    int year;

public:
    static int totalVehicles;

    Vehicle()
    {
        vehicleID = 0;
        manufacturer = "";
        model = "";
        year = 0;
    }

    Vehicle(int id, string m, string mo, int y)
    {
        vehicleID = id;
        manufacturer = m;
        model = mo;
        year = y;
        totalVehicles++;
    }

    virtual ~Vehicle()
    {
    }

    void setVehicle(int id, string m, string mo, int y)
    {
        vehicleID = id;
        manufacturer = m;
        model = mo;
        year = y;
        totalVehicles++;
    }

    int getVehicleID()
    {
        return vehicleID;
    }

    virtual void display()
    {
        cout << "\nVehicle ID: " << vehicleID;
        cout << "\nManufacturer: " << manufacturer;
        cout << "\nModel: " << model;
        cout << "\nYear: " << year;
    }
};

int Vehicle::totalVehicles = 0;


// Single Inheritance
class Car : public Vehicle
{
private:
    string fuelType;

public:
    void addCar()
    {
        int id, y;
        string m, mo;

        cout << "Enter Vehicle ID: ";
        cin >> id;

        cout << "Enter Manufacturer: ";
        cin >> m;

        cout << "Enter Model: ";
        cin >> mo;

        cout << "Enter Year: ";
        cin >> y;

        setVehicle(id, m, mo, y);

        cout << "Enter Fuel Type: ";
        cin >> fuelType;
    }

    void display()
    {
        Vehicle::display();
        cout << "\nFuel Type: " << fuelType;
    }
};


// Multilevel Inheritance
class ElectricCar : public Car
{
private:
    int batteryCapacity;

public:
    void addElectricCar()
    {
        addCar();

        cout << "Enter Battery Capacity (kWh): ";
        cin >> batteryCapacity;
    }

    void display()
    {
        Car::display();
        cout << "\nBattery Capacity: " << batteryCapacity << " kWh";
    }
};


// Multilevel Inheritance
class SportsCar : public ElectricCar
{
private:
    int topSpeed;

public:
    void addSportsCar()
    {
        addElectricCar();

        cout << "Enter Top Speed: ";
        cin >> topSpeed;
    }

    void display()
    {
        ElectricCar::display();
        cout << "\nTop Speed: " << topSpeed << " km/h";
    }
};


// Hierarchical Inheritance
class Sedan : public Car
{
public:
    void addSedan()
    {
        addCar();
    }

    void display()
    {
        Car::display();
        cout << "\nVehicle Type: Sedan";
    }
};


// Hierarchical Inheritance
class SUV : public Car
{
public:
    void addSUV()
    {
        addCar();
    }

    void display()
    {
        Car::display();
        cout << "\nVehicle Type: SUV";
    }
};


// Base Class for Multiple Inheritance
class Aircraft
{
private:
    int flightRange;

public:
    void setFlightRange()
    {
        cout << "Enter Flight Range: ";
        cin >> flightRange;
    }

    void displayAircraft()
    {
        cout << "\nFlight Range: " << flightRange << " km";
    }
};


// Multiple Inheritance
class FlyingCar : public Car, public Aircraft
{
public:
    void addFlyingCar()
    {
        addCar();
        setFlightRange();
    }

    void display()
    {
        Car::display();
        displayAircraft();
        cout << "\nVehicle Type: Flying Car";
    }
};


// Vehicle Registry
class VehicleRegistry
{
private:
    Vehicle *vehicles[50];
    int count;

public:
    VehicleRegistry()
    {
        count = 0;
    }

    void addVehicle()
    {
        int choice;

        cout << "\n1. Car";
        cout << "\n2. Electric Car";
        cout << "\n3. Sports Car";
        cout << "\n4. Flying Car";
        cout << "\n5. Sedan";
        cout << "\n6. SUV";

        cout << "\nEnter Choice: ";
        cin >> choice;

        if(count >= 50)
        {
            cout << "Registry is Full!";
            return;
        }

        switch(choice)
        {
            case 1:
            {
                Car *c = new Car;
                c->addCar();
                vehicles[count++] = c;
                break;
            }

            case 2:
            {
                ElectricCar *e = new ElectricCar;
                e->addElectricCar();
                vehicles[count++] = e;
                break;
            }

            case 3:
            {
                SportsCar *s = new SportsCar;
                s->addSportsCar();
                vehicles[count++] = s;
                break;
            }

            case 4:
            {
                FlyingCar *f = new FlyingCar;
                f->addFlyingCar();
                vehicles[count++] = f;
                break;
            }

            case 5:
            {
                Sedan *s = new Sedan;
                s->addSedan();
                vehicles[count++] = s;
                break;
            }

            case 6:
            {
                SUV *s = new SUV;
                s->addSUV();
                vehicles[count++] = s;
                break;
            }

            default:
                cout << "Invalid Choice!";
        }
    }

    void displayVehicles()
    {
        if(count == 0)
        {
            cout << "\nNo Vehicles Found!";
            return;
        }

        for(int i = 0; i < count; i++)
        {
            cout << "\n\n----------------------";
            vehicles[i]->display();
        }

        cout << "\n\nTotal Vehicles: " << count;
    }

    void searchVehicle()
    {
        int id;

        cout << "\nEnter Vehicle ID to Search: ";
        cin >> id;

        for(int i = 0; i < count; i++)
        {
            if(vehicles[i]->getVehicleID() == id)
            {
                cout << "\nVehicle Found!";
                vehicles[i]->display();
                return;
            }
        }

        cout << "\nVehicle Not Found!";
    }

    ~VehicleRegistry()
    {
        for(int i = 0; i < count; i++)
        {
            delete vehicles[i];
        }
    }
};


// Main Function
int main()
{
    VehicleRegistry registry;
    int choice;

    do
    {
        cout << "\n\n===== VEHICLE MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Vehicle";
        cout << "\n2. View All Vehicles";
        cout << "\n3. Search Vehicle By ID";
        cout << "\n4. Exit";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                registry.addVehicle();
                break;

            case 2:
                registry.displayVehicles();
                break;

            case 3:
                registry.searchVehicle();
                break;

            case 4:
                cout << "\nThank You!";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    } while(choice != 4);

    return 0;
}