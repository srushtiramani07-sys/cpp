#include <iostream>
using namespace std;

class Student
{
    public:
    string firstname;
    string lastname;
    string gender;
    string contactno;
    string coursename;

    Student(string fname, string lname, string gen, string contact, string course)
    {
        this->firstname = fname;
        this->lastname = lname;
        this->gender = gen;
        this->contactno = contact;
        this->coursename = course;
    }
};

int main()
{
    Student s1("srushti", "ramani", "female", "9426348179", "BCA"),s2("Viraj", "Shah", "Male", "9876543211", "BBA"), s3("dev", "Parmar", "Male", "9876543212", "BSC");

    cout << "--- Student Details ---" << endl;

    cout << endl;
    cout << "First Name: " << s1.firstname << endl;
    cout << "Last Name: " << s1.lastname << endl;
    cout << "Gender: " << s1.gender << endl;
    cout << "Contact No: " << s1.contactno << endl;
    cout << "Course Name: " << s1.coursename << endl;

    cout << endl;
    cout << "First Name: " << s2.firstname << endl;
    cout << "Last Name: " << s2.lastname << endl;
    cout << "Gender: " << s2.gender << endl;
    cout << "Contact No: " << s2.contactno << endl;
    cout << "Course Name: " << s2.coursename << endl;

    cout << endl;
    cout << "First Name: " << s3.firstname << endl;
    cout << "Last Name: " << s3.lastname << endl;
    cout << "Gender: " << s3.gender << endl;
    cout << "Contact No: " << s3.contactno << endl;
    cout << "Course Name: " << s3.coursename << endl;

    return 0;
}