#include <iostream>
using namespace std;
class Rectangle
{
private:
    double width;
    double height;

public:
    Rectangle() : width(1.0), height(1.0) {}

    Rectangle(double w, double h) : width(w), height(h) {}

    double getWidth() const
    {
        return width;
    }

    double getHeight() const
    {
        return height;
    }

    void setWidth(double w)
    {
        width = w;
    }
    void setHeight(double h)
    {
        height = h;
    }

    double getArea() const
    {
        return width * height;
    }

    double getPerimeter() const
    {
        return 2.0 * (width + height);
    }
};

int main()
{
    Rectangle rect1;
    Rectangle rect2;

    rect1.setWidth(4);
    rect1.setHeight(40);

    rect2.setWidth(3.5);
    rect2.setHeight(35.9);

    cout << "Rectangle 1: " << endl;
    cout << " Width: " << rect1.getWidth() << endl;
    cout << " Height: " << rect1.getHeight() << endl;
    cout << " Area: " << rect1.getArea() << endl;
    cout << " Perimeter: " << rect1.getPerimeter() << endl;

    cout << "Rectangle 2: " << endl;
    cout << " Width: " << rect2.getWidth() << endl;
    cout << " Height: " << rect2.getHeight() << endl;
    cout << " Area: " << rect2.getArea() << endl;
    cout << " Perimeter: " << rect2.getPerimeter() << endl;

    return 0;
}