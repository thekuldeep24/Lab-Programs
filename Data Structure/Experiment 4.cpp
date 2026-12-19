// Experiment No. - 4
// Aim: Write a program to implement Stack using Array.

#include <iostream>
using namespace std;

const int MAX = 10;
int stack[MAX];
int top = -1;

void Push(int value) {
    if (top == MAX - 1) {
        cout << "Stack Overflow!" << endl;
    } else {
        top++;
        stack[top] = value;
        cout << value << " pushed into stack." << endl;
    }
}

void Pop() {
    if (top == -1) {
        cout << "Stack Underflow!" << endl;
    } else {
        cout << stack[top] << " popped from stack." << endl;
        top--;
    }
}

void Peek() {
    if (top == -1) {
        cout << "Stack is empty!" << endl;
    } else {
        cout << "Top element: " << stack[top] << endl;
    }
}

void Display() {
    if (top == -1) {
        cout << "Stack is empty!" << endl;
    } else {
        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    // Header details
    cout << "Experiment No. 4" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    int choice, value;
    while (true) {
        cout << "\n--- Stack Menu ---" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                Push(value);
                break;
            case 2:
                Pop();
                break;
            case 3:
                Peek();
                break;
            case 4:
                Display();
                break;
            case 5:
                cout << "Program Terminated!" << endl;
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}