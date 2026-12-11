#include <iostream>
using namespace std;

class Cricketer
{
    public:
    string cricketername;
    string role;
    string record;

    Cricketer(string cname, string r, string rec)
    {
        this->cricketername = cname;
        this->role = r;
        this->record = rec;
    }
};

int main()
{
    Cricketer c1("Virat", "Batsman", "80 Centuries"), c2("Dhoni", "Wicket Keeper", "10 Centuries"), c3("Jadeja", "All Rounder", "15 Centuries");

    cout << "--- Cricketer Details ---" << endl;

    cout << endl;
    cout << "Cricketer Name: " << c1.cricketername << endl;
    cout << "Role: " << c1.role << endl;
    cout << "Record: " << c1.record << endl;

    cout << endl;
    cout << "Cricketer Name: " << c2.cricketername << endl;
    cout << "Role: " << c2.role << endl;
    cout << "Record: " << c2.record << endl;

    cout << endl;
    cout << "Cricketer Name: " << c3.cricketername << endl;
    cout << "Role: " << c3.role << endl;
    cout << "Record: " << c3.record << endl;

    return 0;
}