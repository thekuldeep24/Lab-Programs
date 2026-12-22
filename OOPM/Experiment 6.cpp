// Write a C++ program to implement multiple inheritance using two base classes and one derived class.

#include <iostream>
using namespace std;

// Base Class 1
class student {
protected:
    int rno, m1, m2;

public:
    void get() {
        cout << "Enter the roll no.: ";
        cin >> rno;
        cout << "Enter the two marks: ";
        cin >> m1 >> m2;
    }
};

// Base Class 2
class sports {
protected:
    int sm;

public:
    void getsm() {
        cout << "Enter the sports mark: ";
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
        cout << "\nRoll No.: " << rno << endl;
        cout << "Total: " << total << endl;
        cout << "Average: " << avg << endl;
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
