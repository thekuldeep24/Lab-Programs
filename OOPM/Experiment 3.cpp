// Write a C++ program to implement the friend function and access private members of a class.

#include <iostream>
using namespace std;

class base {
    int val1, val2;

public:
    void get() {
        cout << "enter two values: ";
        cin >> val1 >> val2;
    }
    
    // Friend function declaration
    friend float mean(base ob);
};

// Friend function definition
float mean(base ob) {
    return float(ob.val1 + ob.val2) / 2;
}

int main() {
    cout << "Experiment No. 3" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl;
    cout << "\n";

    base obj;
    obj.get();
    cout << "\n mean value is " << mean(obj) << endl;

    return 0;
}