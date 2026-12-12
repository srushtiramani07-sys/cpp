#include <iostream>
using namespace std;

class Train
{
private:
    int trainNumber;
    char trainName[50];
    char source[50];
    char destination[50];
    char trainTime[10];

public:
    static int trainCount;

    Train()
    {
        trainNumber = 0;
    }

    Train(int number, const char name[], const char src[],
          const char dest[], const char time[])
    {
        trainNumber = number;

        int i = 0;
        while (name[i] != '\0')
        {
            trainName[i] = name[i];
            i++;
        }
        trainName[i] = '\0';

        i = 0;
        while (src[i] != '\0')
        {
            source[i] = src[i];
            i++;
        }
        source[i] = '\0';

        i = 0;
        while (dest[i] != '\0')
        {
            destination[i] = dest[i];
            i++;
        }
        destination[i] = '\0';

        i = 0;
        while (time[i] != '\0')
        {
            trainTime[i] = time[i];
            i++;
        }
        trainTime[i] = '\0';

        trainCount++;
    }

    ~Train()
    {
    }

    void setTrainNumber(int number)
    {
        trainNumber = number;
    }

    void setTrainName(const char name[])
    {
        int i = 0;
        while (name[i] != '\0')
        {
            trainName[i] = name[i];
            i++;
        }
        trainName[i] = '\0';
    }

    void setSource(const char src[])
    {
        int i = 0;
        while (src[i] != '\0')
        {
            source[i] = src[i];
            i++;
        }
        source[i] = '\0';
    }

    void setDestination(const char dest[])
    {
        int i = 0;
        while (dest[i] != '\0')
        {
            destination[i] = dest[i];
            i++;
        }
        destination[i] = '\0';
    }

    void setTrainTime(const char time[])
    {
        int i = 0;
        while (time[i] != '\0')
        {
            trainTime[i] = time[i];
            i++;
        }
        trainTime[i] = '\0';
    }

    int getTrainNumber()
    {
        return trainNumber;
    }

    char *getTrainName()
    {
        return trainName;
    }

    char *getSource()
    {
        return source;
    }

    char *getDestination()
    {
        return destination;
    }

    char *getTrainTime()
    {
        return trainTime;
    }

    void inputTrainDetails()
    {
        cout << "Enter Train Number: ";
        cin >> trainNumber;
        cin.ignore();

        cout << "Enter Train Name: ";
        cin.getline(trainName, 50);

        cout << "Enter Source: ";
        cin.getline(source, 50);

        cout << "Enter Destination: ";
        cin.getline(destination, 50);

        cout << "Enter Train Time: ";
        cin.getline(trainTime, 10);

        trainCount++;
    }

    void displayTrainDetails()
    {
        cout << "Train Number: " << trainNumber << endl;
        cout << "Train Name: " << trainName << endl;
        cout << "Source: " << source << endl;
        cout << "Destination: " << destination << endl;
        cout << "Train Time: " << trainTime << endl;
    }

    static int getTrainCount()
    {
        return trainCount;
    }
};

int Train::trainCount = 0;

class RailwaySystem
{
private:
    Train *trains[100];
    int totalTrains;

public:
    RailwaySystem()
    {
        totalTrains = 0;

        trains[totalTrains++] = new Train(101, "Okha Express", "Surat", "Mumbai", "10 AM");

        trains[totalTrains++] = new Train(102, "Gujarat Express", "Ahmedabad", "Mumbai", "12 PM");

        trains[totalTrains++] = new Train(103, "Saurashtra Express", "Rajkot", "Surat", "5 PM");
    }

    ~RailwaySystem()
    {
        for (int i = 0; i < totalTrains; i++)
        {
            delete trains[i];
        }
    }

    void addTrain()
    {
        if (totalTrains < 100)
        {
            trains[totalTrains] = new Train();
            trains[totalTrains]->inputTrainDetails();
            totalTrains++;

            cout << "Train record added successfully!" << endl;
        }
        else
        {
            cout << "Train limit is full!" << endl;
        }
    }

    void displayAllTrains()
    {
        for (int i = 0; i < totalTrains; i++)
        {
            cout << endl;
            cout << "Train " << i + 1 << " details:" << endl;
            trains[i]->displayTrainDetails();
        }
    }

    void searchTrainByNumber(int number)
    {
        int found = 0;

        for (int i = 0; i < totalTrains; i++)
        {
            if (trains[i]->getTrainNumber() == number)
            {
                trains[i]->displayTrainDetails();
                found = 1;
            }
        }

        if (found == 0)
        {
            cout << "Train with number " << number
                 << " not found!" << endl;
        }
    }
};

int main()
{
    RailwaySystem railway;
    int choice;

    do
    {
        cout << endl;
        cout << "--- Railway Reservation System Menu ---" << endl;
        cout << "1. Add New Train Record" << endl;
        cout << "2. Display All Train Records" << endl;
        cout << "3. Search Train by Number" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            railway.addTrain();
        }
        else if (choice == 2)
        {
            railway.displayAllTrains();
        }
        else if (choice == 3)
        {
            int number;

            cout << "Enter Train Number to search: ";
            cin >> number;

            railway.searchTrainByNumber(number);
        }
        else if (choice == 4)
        {
            cout << "Exiting the system. Goodbye!" << endl;
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}