#include <iostream>
using namespace std;

// check how many numbers are consecutive (e.g 1,2,3)
void consecutive(int a[], int size)
{
    int c = 0, i = 0;
    for (i; i < size; i++)
    {
        if (a[i + 1] == a[i] + 1)
        {
            c++;
        }
    }
    if (c > 0)
    {
        c++;
        cout << "The series got " << c << " consecutive numbers";
    }
    else
        cout << "No consecutive numbers found";
}

int main()
{
    int size = 0;

    cout << "How many numbers?: ";
    cin >> size;

    int a[size];

    cout << "Enter numbers: ";
    for (int i = 0; i < size; i++)
    {
        cin >> a[i];
    }

    consecutive(a, size);

    return 0;
}