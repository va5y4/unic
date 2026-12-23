#include <iostream>
using namespace std;

int main()
{
    double x1 = 0, y1 = 0, x2 = 0, y2 = 0;

    // ask the user to enter two points to calculate the slope

    cout << "Enter the coordinates of two points: ";

    cin >> x1 >> y1 >> x2 >> y2;

    double slope = (y2 - y1) / (x2 - x1);

    cout << "The slope of the line is: " << slope;

    return 0;
}