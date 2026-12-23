#include <iostream>
using namespace std;

// Create a function which separates a number from 0-999 into digits and calculates the sum of the digits

double sumDigits(long n)
{
    int digitOne = 0, digitTwo = 0, digitThree = 0;
    if (n <= 99 && n >= 10)
    {
        digitOne = n / 10 % 10;
        digitTwo = n % 10;
    }

    if (n >= 100 && n <= 999)
    {
        digitOne = n / 100 % 10;
        digitTwo = n % 100 / 10;
        digitThree = n % 10;
    }

    int sum = digitOne + digitTwo + digitThree;

    return sum;
}

int main()
{
    long num = 0;

    // Ask the user to enter a number
    cout << "Enter a number from 0-999: ";
    cin >> num;

    // Invoke the function and display the result
    cout << "The sum of all digits is " << sumDigits(num);

    return 0;
}