// Write a C++ program to implement runtime polymorphism using a virtual function.

#include <iostream>
using namespace std;

class animal {
public:
    virtual void animalSound() {
        cout << "The animal makes a sound" << endl;
    }
};

class dog : public animal {
public:
    void animalSound() {
        cout << "The dog says: bow wow" << endl;
    }
};

int main() {
    cout << "Experiment No. 9" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    dog mydog;
    animal* a = &mydog;
    a->animalSound();

    return 0;
}
