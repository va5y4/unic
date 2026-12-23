#include <iostream>
using namespace std;

// function to reverse an int array
void reverse(int *a, int size)
{
    int *start = a;
    int *end = a + size - 1;

    while (start < end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

// function to print the inverse of int array
void print(int *a, int size)
{
    int *end = a + size;

    while (a < end)
    {
        cout << *a;
        a++;
    }
}

int main()
{
    int a[] = {1, 2, 3};
    int size = 3;

    reverse(a, size);

    for (int i = 0; i < size; i++)
    {
        cout << a[i];
    }

    cout << "\n";

    print(a, 3);

    return 0;
}