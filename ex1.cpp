#include <iostream>
using namespace std;

class Employee
{
    public:
    string empname;
    string department;
    int salary;

    Employee(string ename, string dept, int sal)
    {
        this->empname = ename;
        this->department = dept;
        this->salary = sal;
    }
};

int main()
{
    Employee e1("Jay", "HR", 25000), e2("Raj", "IT", 30000), e3("Meet", "Sales", 20000);

    cout << "--- Employee Details ---" << endl;

    cout << endl;
    cout << "Employee Name: " << e1.empname << endl;
    cout << "Department: " << e1.department << endl;
    cout << "Salary: " << e1.salary << endl;

    cout << endl;
    cout << "Employee Name: " << e2.empname << endl;
    cout << "Department: " << e2.department << endl;
    cout << "Salary: " << e2.salary << endl;

    cout << endl;
    cout << "Employee Name: " << e3.empname << endl;
    cout << "Department: " << e3.department << endl;
    cout << "Salary: " << e3.salary << endl;

    return 0;
}