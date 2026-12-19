// Experiment No. - 2
// Aim: Write a program to perform Matrix Addition and Subtraction.

#include <iostream>
using namespace std;

int main()
{
    // Header details
    cout << "Experiment No. 2" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    const int MAX = 10;

    int A[MAX][MAX], B[MAX][MAX];
    int add[MAX][MAX], sub[MAX][MAX];
    int rows, cols;

    cout << "Enter no. of rows and columns: ";
    cin >> rows >> cols;

    if (rows <= 0 || rows > MAX || cols <= 0 || cols > MAX)
    {
        cout << "Invalid matrix size!";
        return 0;
    }

    // Input first matrix
    cout << "\nEnter elements of matrix A:\n";

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> A[i][j];
        }
    }

    // Input second matrix
    cout << "\nEnter elements of matrix B:\n";

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> B[i][j];
        }
    }

    // Matrix addition and subtraction
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            add[i][j] = A[i][j] + B[i][j];
            sub[i][j] = A[i][j] - B[i][j];
        }
    }

    // Display addition matrix
    cout << "\nMatrix Addition (A+B):\n";

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << add[i][j] << " ";
        }
        cout << endl;
    }

    // Display subtraction matrix
    cout << "\nMatrix Subtraction (A-B):\n";

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << sub[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}