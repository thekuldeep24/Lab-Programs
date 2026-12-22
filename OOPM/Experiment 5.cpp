// Write a C++ program to implement single inheritance using base class and derived class.

#include <iostream>
#include <string>
using namespace std;

// Base Class
class emp {
public:
    int eno;
    string name;
    string des;

    void get() {
        cout << "Enter employee no.: ";
        cin >> eno;
        cout << "Enter employee name: ";
        cin >> name;
        cout << "Enter employee designation: ";
        cin >> des;
    }
};

// Derived Class
class salary : public emp {
    float bp, hra, da, pf, np;

public:
    void get1() {
        cout << "Enter basic pay: ";
        cin >> bp;
        cout << "Enter HRA: ";
        cin >> hra;
        cout << "Enter DA: ";
        cin >> da;
        cout << "Enter PF: ";
        cin >> pf;
    }

    void calculation() {
        np = bp + hra + da - pf;
    }

    void display() {
        cout << "\nEmployee Details:" << endl;
        cout << "Emp No.: " << eno << endl;
        cout << "Emp Name: " << name << endl;
        cout << "Emp Designation: " << des << endl;
        cout << "Basic Pay: " << bp << endl;
        cout << "HRA: " << hra << endl;
        cout << "DA: " << da << endl;
        cout << "PF: " << pf << endl;
        cout << "Net Pay: " << np << endl;
    }
};

int main() {
    cout << "Experiment No. 5" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    salary obj;
    obj.get();
    obj.get1();
    obj.calculation();
    obj.display();

    return 0;
}
