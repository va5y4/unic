/* write a recursive function to compute the following series: m(i) = 1 + 1/2 + 1/3 + ... 1/i

write a test program that displays m(i) for i = 1,2,...,10 */

#include <iostream>
#include <iomanip>
using namespace std;

double series(int i)
{
    if (i <= 1)
        return 1.0;

    return series(i - 1) + (1.0 / i);
}

int main()
{
    for (int i = 1; i <= 10; i++)
        cout << fixed << setprecision(2) << series(i) << endl;

    return 0;
}