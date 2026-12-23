#include <iostream>
using namespace std;

void openBox(int boxes)
{

    if (boxes == 0)
    {
        cout << "No boxes available";
        return;
    }

    cout << "Opened box: " << boxes << endl;
    openBox(boxes - 1);
}

int main()
{

    openBox(3);
    return 0;
}