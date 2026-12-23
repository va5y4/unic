#include <iostream>
using namespace std;

// function to calculate the product of all the numbers inside the array
int calcProd(int array[3][4])
{

    int prod = 1;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
            prod *= array[i][j];
    }

    return prod;
}

int main()
{
    int array[3][4];

    // ask the user to fill the array in a specified format
    cout << "Enter integer numbers in 3 rows and 4 columns:" << endl;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
            cin >> array[i][j];
    }

    // display the product of all numbers entered
    cout << "The product of all elements is " << calcProd(array) << ".";

    return 0;
}