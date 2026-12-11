#include <iostream>
using namespace std;

class Book
{
    public:
    string bookname;
    string author;
    int price;
    int pages;
    string categories;

    Book(string bname, string auth, int p, int pg, string cat)
    {
        this->bookname = bname;
        this->author = auth;
        this->price = p;
        this->pages = pg;
        this->categories = cat;
    }
};

int main()
{
    Book b1("C++", "Bjarne", 500, 300, "Programming"), b2("HTML", "Jon", 400, 250, "Web"), b3("CSS", "Herry", 350, 200, "Design");

    cout << "--- Book Details ---" << endl;

    cout << endl;
    cout << "Book Name: " << b1.bookname << endl;
    cout << "Author: " << b1.author << endl;
    cout << "Price: " << b1.price << endl;
    cout << "Pages: " << b1.pages << endl;
    cout << "Categories: " << b1.categories << endl;

    cout << endl;
    cout << "Book Name: " << b2.bookname << endl;
    cout << "Author: " << b2.author << endl;
    cout << "Price: " << b2.price << endl;
    cout << "Pages: " << b2.pages << endl;
    cout << "Categories: " << b2.categories << endl;

    cout << endl;
    cout << "Book Name: " << b3.bookname << endl;
    cout << "Author: " << b3.author << endl;
    cout << "Price: " << b3.price << endl;
    cout << "Pages: " << b3.pages << endl;
    cout << "Categories: " << b3.categories << endl;

    return 0;
}