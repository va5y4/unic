#include <iostream>
using namespace std;

int main()
{
    double num = 0;
    double sum;

    // ask the user to enter 5 numbers
    cout << "Give me 5 numbers: ";
    cin >> num;
    sum += num;
    cin >> num;
    sum += num;
    cin >> num;
    sum += num;
    cin >> num;
    sum += num;
    cin >> num;
    sum += num;

    // display the average
    cout << "The average is: " << sum / 5.0;

    return 0;
}