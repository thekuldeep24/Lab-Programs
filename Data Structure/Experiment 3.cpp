// Experiment No. - 3
// Aim: Write a program to perform Matrix Multiplication.

#include <iostream>
using namespace std;

int main()
{
    // Header details
    cout << "Experiment No. 3" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    const int MAX = 10;

    int A[MAX][MAX], B[MAX][MAX], result[MAX][MAX];
    int r1, c1, r2, c2;

    cout << "Enter rows and columns of first matrix: ";
    cin >> r1 >> c1;

    cout << "Enter rows and columns of second matrix: ";
    cin >> r2 >> c2;

    // Check matrix size
    if (r1 <= 0 || r1 > MAX || c1 <= 0 || c1 > MAX ||
        r2 <= 0 || r2 > MAX || c2 <= 0 || c2 > MAX)
    {
        cout << "Invalid matrix size!";
        return 0;
    }

    // Check multiplication condition
    if (c1 != r2)
    {
        cout << "Matrix multiplication is not possible!";
        return 0;
    }

    // Input first matrix
    cout << "\nEnter elements of first matrix:\n";

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            cin >> A[i][j];
        }
    }

    // Input second matrix
    cout << "\nEnter elements of second matrix:\n";

    for (int i = 0; i < r2; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            cin >> B[i][j];
        }
    }

    // Initialize result matrix with 0
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            result[i][j] = 0;
        }
    }

    // Matrix multiplication logic
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            for (int k = 0; k < c1; k++)
            {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // Display result matrix
    cout << "\nResultant Matrix:\n";

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}