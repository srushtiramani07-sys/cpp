
#include <iostream>
#include <string>
using namespace std;

class LibraryItem
{
private:
    string title, author, dueDate;

public:
    void setTitle(string t)
    {
        title = t;
    }

    void setAuthor(string a)
    {
        author = a;
    }

    void setDueDate(string d)
    {
        dueDate = d;
    }

    string getTitle()
    {
        return title;
    }

    string getAuthor()
    {
        return author;
    }

    string getDueDate()
    {
        return dueDate;
    }

    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() = 0;

    virtual ~LibraryItem() {}
};

class Book : public LibraryItem
{
public:
    void checkOut()
    {
        cout << "Book Checked Out Successfully" << endl;
    }

    void returnItem()
    {
        cout << "Book Returned Successfully" << endl;
    }

    void displayDetails()
    {
        cout << "----- BOOK DETAILS -----" << endl;
        cout << "Title: " << getTitle() << endl;
        cout << "Author Name: " << getAuthor() << endl;
        cout << "Due Date: " << getDueDate() << endl;
    }
};

class DVD : public LibraryItem
{
public:
    void checkOut()
    {
        cout << "DVD Checked Out Successfully" << endl;
    }

    void returnItem()
    {
        cout << "DVD Returned Successfully" << endl;
    }

    void displayDetails()
    {
        cout << "----- DVD DETAILS -----" << endl;
        cout << "Title: " << getTitle() << endl;
        cout << "Author Name: " << getAuthor() << endl;
        cout << "Due Date: " << getDueDate() << endl;
    }
};

class Magazine : public LibraryItem
{
public:
    void checkOut()
    {
        cout << "Magazine Checked Out Successfully" << endl;
    }

    void returnItem()
    {
        cout << "Magazine Returned Successfully" << endl;
    }

    void displayDetails()
    {
        cout << "----- MAGAZINE DETAILS -----" << endl;
        cout << "Title: " << getTitle() << endl;
        cout << "Author Name: " << getAuthor() << endl;
        cout << "Due Date: " << getDueDate() << endl;
    }
};

int main()
{
    LibraryItem *a[10];
    int count = 0, choice, n;
    string t, author, date;

    while (true)
    {
        cout << endl;
        cout << "===== LIBRARY MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Book" << endl;
        cout << "2. Add DVD" << endl;
        cout << "3. Add Magazine" << endl;
        cout << "4. Display Items" << endl;
        cout << "5. Search Item" << endl;
        cout << "6. Check Out" << endl;
        cout << "7. Return Item" << endl;
        cout << "8. Exit" << endl;

        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1 || choice == 2 || choice == 3)
        {
            if (count < 10)
            {
                cin.ignore();

                cout << "Enter Title: ";
                getline(cin, t);

                cout << "Enter Author Name: ";
                getline(cin, author);

                cout << "Enter Due Date: ";
                cin >> date;

                if (choice == 1)
                {
                    a[count] = new Book();
                }
                else if (choice == 2)
                {
                    a[count] = new DVD();
                }
                else
                {
                    a[count] = new Magazine();
                }

                a[count]->setTitle(t);
                a[count]->setAuthor(author);
                a[count]->setDueDate(date);

                count++;

                cout << "Item Added Successfully" << endl;
            }
            else
            {
                cout << "Library Full" << endl;
            }
        }
        else if (choice == 4)
        {
            if (count == 0)
            {
                cout << "No Items Available" << endl;
            }

            for (int i = 0; i < count; i++)
            {
                cout << "Item Number: " << i + 1 << endl;
                a[i]->displayDetails();
            }
        }
        else if (choice == 5)
        {
            cin.ignore();

            cout << "Enter Title: ";
            getline(cin, t);

            int found = 0;

            for (int i = 0; i < count; i++)
            {
                if (a[i]->getTitle() == t)
                {
                    a[i]->displayDetails();
                    found = 1;
                }
            }

            if (found == 0)
            {
                cout << "Item Not Found" << endl;
            }
        }
        else if (choice == 6)
        {
            cout << "Enter Item Number: ";
            cin >> n;

            if (n > 0 && n <= count)
            {
                a[n - 1]->checkOut();
            }
            else
            {
                cout << "Invalid Number" << endl;
            }
        }
        else if (choice == 7)
        {
            cout << "Enter Item Number: ";
            cin >> n;

            if (n > 0 && n <= count)
            {
                a[n - 1]->returnItem();
            }
            else
            {
                cout << "Invalid Number" << endl;
            }
        }
        else if (choice == 8)
        {
            cout << "Thank You!" << endl;
            break;
        }
        else
        {
            cout << "Invalid Choice" << endl;
        }
    }

    for (int i = 0; i < count; i++)
    {
        delete a[i];
    }

    return 0;
}
