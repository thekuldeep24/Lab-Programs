// Write a C++ program to calculate the area of a circle, rectangle, and triangle using function overloading.

#include <iostream>
using namespace std;

class fun {
    int choice;

public:
    // Overloaded function for Area of Circle
    float area(int r) {
        return 3.14 * r * r;
    }

    // Overloaded function for Area of Rectangle
    float area(int l, int b) {
        return l * b;
    }

    // Overloaded function for Area of Triangle
    float area(int b, int h, float x) {
        return x * b * h;
    }

    void calculate() {
        cout << "\n1. Area of Circle";
        cout << "\n2. Area of Rectangle";
        cout << "\n3. Area of Triangle";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int r;
                cout << "Enter radius: ";
                cin >> r;
                cout << "Area of Circle = " << area(r) << endl;
                break;
            }
            case 2: {
                int l, b;
                cout << "Enter length and breadth: ";
                cin >> l >> b;
                cout << "Area of Rectangle = " << area(l, b) << endl;
                break;
            }
            case 3: {
                int b, h;
                cout << "Enter base and height: ";
                cin >> b >> h;
                cout << "Area of Triangle = " << area(b, h, 0.5f) << endl;
                break;
            }
            case 4:
                cout << "Program stopped" << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    }
};

int main() {
    cout << "Experiment No. 7" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    fun obj;
    obj.calculate();

    return 0;
}