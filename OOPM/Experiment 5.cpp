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
        cout << "enter employee no.\n";
        cin >> eno;
        cout << "enter employee name\n";
        cin >> name;
        cout << "enter employee designation\n";
        cin >> des;
    }
};

// Derived Class
class salary : public emp {
    float bp, hra, da, pf, np;

public:
    void get1() {
        cout << "enter the basic payment\n";
        cin >> bp;
        cout << "enter the hra\n";
        cin >> hra;
        cout << "enter the da\n";
        cin >> da;
        cout << "enter the pf\n";
        cin >> pf;
    }

    void calculation() {
        np = bp + hra + da - pf;
    }

    void display() {
        cout << "emp no. " << eno << "\n";
        cout << "emp name " << name << "\n";
        cout << "emp designation " << des << "\n";
        cout << "emp bp " << bp << "\n";
        cout << "emp hra " << hra << "\n";
        cout << "emp da " << da << "\n";
        cout << "emp pf " << pf << "\n";
        cout << "emp np " << np << "\n";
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