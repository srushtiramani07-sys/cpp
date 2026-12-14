#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void calculateArea() = 0;
    virtual void draw() = 0;
};

class Circle : public Shape
{
private:
    float radius;

public:
    void calculateArea()
    {
        cout << "Enter Radius: ";
        cin >> radius;

        cout << "Circle Area: " << 3.14 * radius * radius << endl;
    }

    void draw()
    {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape
{
private:
    float length, width;

public:
    void calculateArea()
    {
        cout << "Enter Length: ";
        cin >> length;

        cout << "Enter Width: ";
        cin >> width;

        cout << "Rectangle Area: " << length * width << endl;
    }

    void draw()
    {
        cout << "Drawing Rectangle" << endl;
    }
};

int main()
{
    Circle c;
    Rectangle r;

    Shape *s[2];

    s[0] = &c;
    s[1] = &r;

    cout << "Circle Details" << endl;
    s[0]->calculateArea();
    s[0]->draw();

    cout << endl << "Rectangle Details" << endl;
    s[1]->calculateArea();
    s[1]->draw();

    return 0;
}