// Experiment No. - 10
// Aim: Write a program to implement Linear Search.

#include <iostream>
using namespace std;

int main()
{
    // Header details
    cout << "Experiment No. 10" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    int n, key;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> key;

    // Linear Search
    bool found = false;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            cout << "Element found at index: " << i;
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Element not found.";
    }

    return 0;
}