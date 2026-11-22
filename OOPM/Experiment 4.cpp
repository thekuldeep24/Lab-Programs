// Write a C++ program to implement a constructor and destructor using a class.

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string rollno, name;

public:
    // Default Constructor
    Student() {
        rollno = "0";
        name = "unknown";
        cout << "Default Constructor Called!" << endl;
    }

    // Parameterized Constructor
    Student(string r, string n) {
        rollno = r;
        name = n;
        cout << "Parameterized Constructor Called!" << endl;
    }

    void read() {
        cout << "Enter Roll no: ";
        cin >> rollno;

        cout << "Enter Student name: ";
        cin >> ws;
        getline(cin, name);
    }

    void disp() {
        cout << "\nStudent details" << endl;
        cout << "Roll no: " << rollno << endl;
        cout << "Name: " << name << endl;
    }

    // Destructor
    ~Student() {
        cout << "\nDestructor called for " << name << endl;
    }
};

int main() {
    cout << "Experiment No. 4" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    Student s1;

    cout << "\nEnter first student detail" << endl;
    s1.read();

    cout << "\nFirst student";
    s1.disp();

    cout << endl;

    Student s2("112", "Kunal");

    cout << "\nSecond Student";
    s2.disp();

    return 0;
}