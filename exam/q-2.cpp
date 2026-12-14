#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    double balance;
    char ownerName[50];

public:
    void getData()
    {
        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Owner Name: ";
        cin >> ownerName;

        cout << "Enter Balance: ";
        cin >> balance;
    }

    void credit(double amount)
    {
        balance = balance + amount;
        cout << "Amount Credited Successfully" << endl;
    }

    void debit(double amount)
    {
        if(amount <= balance)
        {
            balance = balance - amount;
            cout << "Amount Debited Successfully" << endl;
        }
        else
        {
            cout << "Insufficient Balance" << endl;
        }
    }

    void display()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Owner Name: " << ownerName << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount b;
    double amount;

    b.getData();

    cout << "Enter Credit Amount: ";
    cin >> amount;
    b.credit(amount);

    cout << "Enter Debit Amount: ";
    cin >> amount;
    b.debit(amount);

    b.display();

    return 0;
}