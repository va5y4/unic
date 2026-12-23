#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double a = 0, b = 0, c = 0, root1 = 0, root2 = 0, dis = 0;

    cout << "Quadratic Equation Solver" << endl;
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter c: ";
    cin >> c;

    dis = (b * b) - (4 * a * c);
    // if discriminant is positive then 2 roots
    if (dis > 0 && dis != 0)
    {

        cout << "Two roots" << endl;
        root1 = (-b + sqrt((b * b) - (4 * a * c))) / (2 * a);
        root2 = (-b - sqrt((b * b) - (4 * a * c))) / (2 * a);
        cout << "r1 = " << root1 << endl;
        cout << "r2 = " << root2 << endl;
    }

    // if equals to 0, one root
    else if (dis == 0)
    {
        cout << "One root" << endl;
        root1 = (-b + sqrt((b * b) - (4 * a * c))) / (2 * a);
        cout << "r1 = " << root1;
    }

    // if negative, no root
    else
    {
        cout << "No real roots!";
    }

    return 0;
}