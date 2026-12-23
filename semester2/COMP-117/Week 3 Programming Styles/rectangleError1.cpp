#include <iostream>
using namespace std;

int main()
{
    double rectWidth, rectHeight, area, peri

                                                /* ask the user to enter the width and height of a rectangle */
                                                cout
                                            << "Rectangle width: ";
    cin >> rectWidth;
    cout << "Rectangle height: ";
    cin >> rectHeight;

    // calculate perimeter and area
    peri = 2.0 * (rectHeight + rectWidth);
    area = rectHeight * rectWidth;

    // display results
    cout << "The perimenter of the rectangle is: " << peri << '\n';
    cout << "The area of the rectangle is: " << area;

    return 0;
}