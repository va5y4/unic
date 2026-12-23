/*A program that computes the total savings for 6 months by getting from the user their monthly saves and bank annual rate.*/

#include <iostream>
using namespace std;

int main()
{

    double monthlySaves = 0, annualRate = 0, totalSaves = 0, monthlyRate = 0;

    // Enter monthly savings amount
    cout << "Enter the amount to save each month: ";
    cin >> monthlySaves;

    // Enter annual bank interest rate
    cout << "Enter the annual interest rate of your bank: ";
    cin >> annualRate;

    // Calculate the monthly rate
    monthlyRate = annualRate / 1200;

    // Calculate the total savings for 6 months
    for (int i = 0; i < 6; i++)
    {
        totalSaves = (monthlySaves + totalSaves) * (1 + monthlyRate);
    }

    // Display result
    cout << "Your total savings for 6 months will be: " << totalSaves;

    return 0;
}