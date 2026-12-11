#include <iostream>
using namespace std;

class X
{
    public:
    int a, b, c;
};

class Y : public X
{
    public:
    void setData()
    {
        cout << "Enter First Number: ";
        cin >> a;

        cout << "Enter Second Number: ";
        cin >> b;

        cout << "Enter Third Number: ";
        cin >> c;
    }

    void getData()
    {
        cout << "Sum of Cubes: " << (a*a*a) + (b*b*b) + (c*c*c);
    }
};

int main()
{
    Y obj;

    obj.setData();
    obj.getData();

    return 0;
}