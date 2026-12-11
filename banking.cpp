
#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    BankAccount()
    {
        balance = 0;
    }

    void setBalance(double b)
    {
        balance = b;
    }

    double getBalance()
    {
        return balance;
    }

    void deposit(double amount)
    {
        balance = balance + amount;
        cout << "Deposit Successfully" << endl;
    }

    virtual void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance = balance - amount;
            cout << "Withdraw Successfully" << endl;
        }
        else
        {
            cout << "Insufficient Balance" << endl;
        }
    }

    void displayAccountInfo()
    {
        cout << "Balance: " << balance << endl;
    }

    virtual void calculateInterest()
    {
        cout << "Interest: 0" << endl;
    }
};

class SavingsAccount : public BankAccount
{
public:
    double interestRate;

    SavingsAccount()
    {
        interestRate = 0.04;
    }

    void calculateInterest()
    {
        cout << "Interest: " << getBalance() * interestRate << endl;
    }
};

class CheckingAccount : public BankAccount
{
public:
    double overdraftLimit;

    CheckingAccount()
    {
        overdraftLimit = 5000;
    }

    void checkOverdraft(double amount)
    {
        if (amount <= getBalance() + overdraftLimit)
        {
            setBalance(getBalance() - amount);
            cout << "Withdraw Successfully" << endl;
        }
        else
        {
            cout << "Overdraft Limit Exceeded" << endl;
        }
    }

    void withdraw(double amount)
    {
        checkOverdraft(amount);
    }
};

class FixedDepositAccount : public BankAccount
{
public:
    int term;

    FixedDepositAccount()
    {
        term = 12;
    }

    void calculateInterest()
    {
        cout << "Interest: " << getBalance() * 0.07 * term / 12 << endl;
    }
};

int main()
{
    SavingsAccount s;
    CheckingAccount c;
    FixedDepositAccount f;

    s.setBalance(25000);
    c.setBalance(30000);
    f.setBalance(50000);

    BankAccount *b;

    int choice, ch;
    double amount;

    while (true)
    {
        cout << endl;
        cout << "===== BANKING SYSTEM =====" << endl;
        cout << "1. Savings Account" << endl;
        cout << "2. Checking Account" << endl;
        cout << "3. Fixed Deposit Account" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            b = &s;
        }
        else if (choice == 2)
        {
            b = &c;
        }
        else if (choice == 3)
        {
            b = &f;
        }
        else if (choice == 4)
        {
            cout << "Thank You!" << endl;
            break;
        }
        else
        {
            cout << "Invalid Choice" << endl;
            continue;
        }

        cout << endl;
        cout << "1. Display Account" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Calculate Interest" << endl;
        cout << "5. Back" << endl;
        cout << "Enter Choice: ";
        cin >> ch;

        if (ch == 1)
        {
            b->displayAccountInfo();
        }
        else if (ch == 2)
        {
            cout << "Enter Amount: ";
            cin >> amount;
            b->deposit(amount);
        }
        else if (ch == 3)
        {
            cout << "Enter Amount: ";
            cin >> amount;
            b->withdraw(amount);
        }
        else if (ch == 4)
        {
            b->calculateInterest();
        }
        else if (ch == 5)
        {
            continue;
        }
        else
        {
            cout << "Invalid Choice" << endl;
        }
    }

    return 0;
}
