#include <iostream>
using namespace std;

int main()
{

    int num = 0;
    int i = 0;
    int sumP = 0;
    int sumN = 0;

    // ask the user to enter 30 numbers
    cout << "Enter 30 numbers: ";

    while (i < 30)
    {

        cin >> num;

        // sum up the positive numbers and negative
        if (num > 0)
            sumP += num;
        else if (num < 0)
            sumN += num;
        i++;
    }

    // display the sum of positive and negative numbers
    cout << "The sum of positives is: " << sumP << endl;
    cout << "The sum of negatives is: " << sumN << endl;

    return 0;
}