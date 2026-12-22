// Write a C++ program to implement an abstract class and pure virtual function.

#include <iostream>
using namespace std;

// Abstract class
class Shape {
protected:
    int width, height;

public:
    void setWidth(int w, int h) {
        width = w;
        height = h;
    }

    int getWidth() {
        return width;
    }

    // Pure virtual function
    virtual float getArea() = 0;
};

// Derived class (1)
class Rectangle : public Shape {
public:
    float getArea() {
        return width * height;
    }
};

// Derived class (2)
class Triangle : public Shape {
public:
    float getArea() {
        return 0.5 * width * height;
    }
};

int main() {
    cout << "Experiment No. 10" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    Rectangle r;
    Triangle t;

    r.setWidth(10, 5);
    t.setWidth(10, 5);

    cout << "Rectangle width = " << r.getWidth() << endl;
    cout << "Area of Rectangle = " << r.getArea() << endl;

    cout << "\nTriangle width = " << t.getWidth() << endl;
    cout << "Area of Triangle = " << t.getArea() << endl;

    return 0;
}
