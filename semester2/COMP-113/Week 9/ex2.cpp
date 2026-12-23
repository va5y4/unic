#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    int i = 0;
    char c[20];
    fstream read;
    read.open("SortedStrings3.txt", ios::in);

    while (!read.eof())
    {
        read.get();
        read >> c;
        if (c > c + 1)
        {
            cout << "Not ascending";
            break;
        }
    }
    cout << "Ascending";

    read.close();

    return 0;
}