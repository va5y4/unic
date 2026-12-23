#include <iostream>
using namespace std;

// create a function which checks if the values assigned in the two lists are identical
bool id(int list1[], int list2[], int length)
{
    for (int i = 0; i < length; i++)
    {
        if (list1[i] != list2[i])
            return false;
    }
    return true;
}

int main()
{
    int size1 = 0, size2 = 0;

    // ask user for the size of the each list
    cout << "Enter size of list1: ";
    cin >> size1;
    cout << "Enter size of list2: ";
    cin >> size2;

    // if size of each not same then stop and display message
    if (size1 != size2)
        cout << "The two lists are not identical, they differ in size.";

    // when size same, ask the user for values
    else if (size1 == size2)
    {
        cout << "Enter list1: ";
        int list1[size1], list2[size2];
        for (int i = 0; i < size1; i++)
            cin >> list1[i];
        cout << "Enter list2: ";
        for (int i = 0; i < size2; i++)
            cin >> list2[i];

        // check how much the lists are identical
        if (size1 == size2)
            if (id(list1, list2, size1) == true)
                cout << "The two lists are strictly identical.";
            else
                cout << "The two lists are not strictly identical.";
    }

    return 0;
}