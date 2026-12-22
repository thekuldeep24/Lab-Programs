// Write a C++ program to implement unary operator overloading (postfix ++ operator).

#include <iostream>
using namespace std;

class test {
private:
    int a, b;

public:
    test(int a1, int b1) {
        a = a1;
        b = b1;
    }

    void operator++(int) {
        a++;
        b++;
    }

    void display() {
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
    }
};

int main() {
    cout << "Experiment No. 8" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    test obj(5, 10);
    obj++;
    obj.display();

    return 0;
}
