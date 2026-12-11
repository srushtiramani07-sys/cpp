#include <iostream>
using namespace std;

class Train
{
    public:
    string trainname;
    string trainno;
    string time;

    Train(string tname, string tno, string tm)
    {
        this->trainname = tname;
        this->trainno = tno;
        this->time = tm;
    }
};

int main()
{
    Train t1("Rajdhani", "101", "10 AM"), t2("Shatabdi", "102", "12 PM"), t3("Express", "103", "5 PM");

    cout << "--- Train Details ---" << endl;

    cout << endl;
    cout << "Train Name: " << t1.trainname << endl;
    cout << "Train No: " << t1.trainno << endl;
    cout << "Time: " << t1.time << endl;

    cout << endl;
    cout << "Train Name: " << t2.trainname << endl;
    cout << "Train No: " << t2.trainno << endl;
    cout << "Time: " << t2.time << endl;

    cout << endl;
    cout << "Train Name: " << t3.trainname << endl;
    cout << "Train No: " << t3.trainno << endl;
    cout << "Time: " << t3.time << endl;

    return 0;
}