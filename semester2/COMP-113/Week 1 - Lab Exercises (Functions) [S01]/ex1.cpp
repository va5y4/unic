#include <iostream>
using namespace std;

// function to check if an year is a leap
bool leap(int year)
{
    if (year >= 1752)
    {
        if (year % 400 == 0)
            return true;
        if (year % 100 == 0)
            return false;
        if (year % 4 == 0)
            return true;
    }
    return false;
}

int main()
{
    int year;

    // ask user to enter an year
    cout << "Enter an year: ";
    cin >> year;

    if (leap(year) == true)
        cout << year << " is a leap year.";
    if (leap(year) == false)
        cout << year << " is not a leap year.";

    return 0;
}