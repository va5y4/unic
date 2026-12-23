#include <iostream>
using namespace std;

void identical(int list1[], int list2[])
{
    int i = 0;
    while (list1[i] <= 20)
    {
        if (list1[i] != list2[i])
        {
            cout << "Not identical";
            break;
        }
        else
        {
            cout << "Identical";
            break;
        }
    }
}

int main()
{

    int size1 = 0, size2 = 0;

    cout << "Enter size of list1: ";
    cin >> size1;
    cout << "Enter size of list2: ";
    cin >> size2;

    int list1[size1], list2[size2];

    if (size1 == size2)
    {
        cout << "Enter list1: ";
        for (int i = 0; i < size1; i++)
        {
            cin >> list1[i];
        }
        cout << "Enter list2: ";
        for (int i = 0; i < size2; i++)
        {
            cin >> list2[i];
        }
        identical(list1, list2);
    }

    else
        cout << "Not identical";

    return 0;
}