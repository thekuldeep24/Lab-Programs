// Write a C++ program to implement static data member and static member function.

#include <iostream>
using namespace std;

class item {
    static int count; // Static data member
    int code;

public:
    item() { // Constructor
        count++;
        code = count;
    }
    
    void showcode() {
        cout << "\n Code = " << code;
    }
    
    static void showcount() { // Static member function
        cout << "\n Count = " << count;
    }
};

// Static data member definition outside the class
int item::count = 0;

int main() {
    cout << "Experiment No. 2" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;


    item obj1, obj2;
    obj1.showcode();
    obj2.showcode();
    item::showcount();

    return 0;
}