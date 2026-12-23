#include <iostream>
using namespace std;

int main()
{

    int num = 0, digit1 = 0, digit2 = 0, digit3 = 0;

    cout << "Palindrome Number Check" << endl;

    cout << "Enter a three digit number: ";
    cin >> num;

    /* separate num into digits and check digit 1 and 3 if equal therefore it is a palindrome */
    if (num > 100 && num < 1000)
    {

        digit1 = num / 100;
        digit2 = num / 10 % 10;
        digit3 = num % 10;

        if (digit1 == digit3)
            cout << "The number " << num << " is a palindrome.";
        else
            cout << "The number " << num << " is not a palindrome.";
    }

    else
        cout << "Number is not a 3 digit!";

    return 0;
}