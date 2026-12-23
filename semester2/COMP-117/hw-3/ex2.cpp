#include <iostream>
using namespace std;

int main()
{
    int num = 0, digit1 = 0, digit2 = 0, digit3 = 0;

    cout << "Enter an integer between 0 and 1000: ";
    cin >> num;

    // separate the num into digits and show sum between digits
    if (num >= 0 && num <= 999)
    {
        digit1 = num / 100;
        digit2 = num / 10 % 10;
        digit3 = num % 10;
        cout << digit1 + digit2 + digit3;
    }

    else if (num == 1000)
    {
        digit1 = num / 1000;
        digit2 = num / 100 % 10;
        digit3 = num % 10;
        cout << digit1 + digit2 + digit3;
    }

    else

        cout << "Number not in range!";

    return 0;
}