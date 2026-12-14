#include <iostream>
using namespace std;

class Movie
{
public:
    char title[50];
    char genre[50];
    int releasedYear;

    void getData()
    {
        cout << "Enter Movie Title: ";
        cin >> title;

        cout << "Enter Genre: ";
        cin >> genre;

        cout << "Enter Released Year: ";
        cin >> releasedYear;
    }

    void display()
    {
        cout << "Movie Title: " << title << endl;
        cout << "Genre: " << genre << endl;
        cout << "Released Year: " << releasedYear << endl;
    }
};

int main()
{
    Movie m[2];

    for(int i = 0; i < 2; i++)
    {
        m[i].getData();
    }

    cout << endl << "Movie Details" << endl;

    for(int i = 0; i < 2; i++)
    {
        m[i].display();
    }

    return 0;
}