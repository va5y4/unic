#include <iostream>
using namespace std;

// function for summing the diagonal of the matrix
const int SIZE = 4;
double sumMajorDiagonal(double m[][SIZE])
{
    double sum = 0;
    for (int i = 0; i < SIZE; i++)
        sum += m[i][i];

    return sum;
}

int main()
{
    double array[4][SIZE];

    // ask the user to enter the numbers
    cout << "Enter a 4 by 4 matrix row by row:" << endl;
    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
            cin >> array[i][j];
    }

    // display the total of the diagonal inside the array
    cout << "Sum of the elements in the major diagonal is " << sumMajorDiagonal(array) << ".";

    return 0;
}