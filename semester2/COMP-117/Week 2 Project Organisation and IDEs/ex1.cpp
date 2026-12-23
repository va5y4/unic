#include <iostream>
using namespace std;
#include <cmath>
#include <iomanip>

int main()
{

    double sideA = 0, sideB = 0;

    // ask the user to enter the side a and side b of a triangle
    cout << "Input the lengths of the sides of a triangle" << endl;
    cout << "Side A length: ";
    cin >> sideA;
    cout << "Side B length: ";
    cin >> sideB;

    // a² + b² = c²

    // calculate the side c of the triangle
    double sideC = sqrt(pow(sideA, 2) + pow(sideB, 2));

    cout << "Based on the Pythagorean theorem, the length of side C is: " << setprecision(1) << fixed << sideC;

    return 0;
}