#include <iostream>
#include <iomanip>
using namespace std;

int main()
{

    // display meters to feet convertions until 15 inside a table
    cout << left << setw(10) << "Meters";
    cout << left << setw(10) << "Feet" << endl;
    for (float i = 0; i < 15; i++)
    {
        cout << left << setw(10) << setprecision(0) << i + 1;
        cout << left << setw(10) << fixed << setprecision(3) << (i + 1) * 3.280 << endl;
    }
    return 0;
}