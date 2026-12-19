// Experiment No. - 1
// Aim: Write a program to perform insertion, deletion, and display operations on an Array.

#include <iostream>
using namespace std;

int main()
{
    const int MAX = 100;
    int arr[MAX];
    int n, choice, pos, value;

    // Header details
    cout << "Experiment No. 1" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl;

    // Input initial array
    cout << "\nEnter number of elements: ";
    cin >> n;

    if (n < 0 || n > MAX)
    {
        cout << "Invalid array size!";
        return 0;
    }

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    do
    {
        cout << "\n\n----- MENU -----";
        cout << "\n1. Insert Element";
        cout << "\n2. Delete Element";
        cout << "\n3. Display Array";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1: // Insertion

            if (n == MAX)
            {
                cout << "Array is full!";
                break;
            }

            cout << "Enter position (1 to " << n + 1 << "): ";
            cin >> pos;

            if (pos < 1 || pos > n + 1)
            {
                cout << "Invalid Position!";
                break;
            }

            cout << "Enter value to insert: ";
            cin >> value;

            for (int i = n; i >= pos; i--)
            {
                arr[i] = arr[i - 1];
            }

            arr[pos - 1] = value;
            n++;

            cout << "Element inserted successfully!";
            break;

        case 2: // Deletion

            if (n == 0)
            {
                cout << "Array is empty. Cannot delete!";
                break;
            }

            cout << "Enter position (1 to " << n << "): ";
            cin >> pos;

            if (pos < 1 || pos > n)
            {
                cout << "Invalid Position!";
                break;
            }

            for (int i = pos - 1; i < n - 1; i++)
            {
                arr[i] = arr[i + 1];
            }

            n--;

            cout << "Element deleted successfully!";
            break;

        case 3: // Display

            if (n == 0)
            {
                cout << "Array is empty!";
            }
            else
            {
                cout << "Array elements are: ";

                for (int i = 0; i < n; i++)
                {
                    cout << arr[i] << " ";
                }
            }
            break;

        case 4:
            cout << "Exiting program...";
            break;

        default:
            cout << "Invalid Input!";
        }

    } while (choice != 4);

    return 0;
}