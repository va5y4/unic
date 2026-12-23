#include <iostream>
using namespace std;

// create a function that gets the smallest number from the array
double findMin(double numbers[], int size)
{

    double minNum = numbers[0];

    for (int i = 0; i < size; i++)
    {
        if (minNum > numbers[i])
            minNum = numbers[i];
    }
    return minNum;
}

int main()
{

    double minNum = 0;
    double a[9];
    int position = 0;

    // ask the user to input 10 numbers
    cout << "Enter ten numbers: ";
    for (int i = 0; i < 10; i++)
    {
        cin >> a[i];
    }

    // invoke function
    minNum = findMin(a, 10);

    // find the position of the smallest number on the array
    for (int y = 0; y < 10; y++)
    {
        if (minNum == a[y])
        {
            position = y;
            break;
        }
    }

    // display the result
    cout << "The minimum number is " << minNum << " at position " << position;

    return 0;
}
