#include <iostream>
using namespace std;

int main()
{

    double weightP = 0, heightI = 0;

    // ask user for weight and height
    cout << "Enter your weight in pounds: ";
    cin >> weightP;
    cout << "Enter your height in inches: ";
    cin >> heightI;

    // convert from pounds to kilograms
    double weightK = weightP * 0.45359237;
    // convert from inches to meters
    double heightM = heightI * 0.0254;

    // compute BMI
    double BMI = weightK / (heightM * heightM);

    // display BMI
    cout << "Your BMI is: " << BMI << endl;

    // check for the category and display it
    if (BMI < 18.5)
        cout << "Underweight";
    if (BMI >= 18.5 && BMI < 25)
        cout << "Normal";
    if (BMI >= 25 && BMI < 30)
        cout << "Overweight";
    if (BMI >= 30)
        cout << "Obese";
}