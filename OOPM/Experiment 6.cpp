// Write a C++ program to implement multiple inheritance using two base classes and one derived class.

#include <iostream>
using namespace std;

// Base Class 1
class student {
protected:
    int rno, m1, m2;

public:
    void get() {
        cout << "enter the roll no: " << endl;
        cin >> rno;
        cout << "enter the two marks: " << endl;
        cin >> m1 >> m2;
    }
};

// Base Class 2
class sports {
protected:
    int sm;

public:
    void getsm() {
        cout << "\nenter the sport mark: " << "\n";
        cin >> sm;
    }
};

// Derived Class inheriting from two base classes (Multiple Inheritance)
class statement : public student, public sports {
    int total, avg;

public:
    void display() {
        total = m1 + m2 + sm;
        avg = total / 3;
        cout << "\nroll no: " << rno << "\n";
        cout << "\ntotal: " << total << "\n";
        cout << "\naverage: " << avg << "\n";
    }
};

int main() {
    cout << "Experiment No. 6" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    statement obj;
    obj.get();
    obj.getsm();
    obj.display();

    return 0;
}