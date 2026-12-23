#include <iostream>
using namespace std;

class Fan
{
private:
    int speed;
    bool on;
    double radius;

public:
    Fan() : speed(1), on(false), radius(5.0) {}

    int getSpeed() const
    {
        return speed;
    }

    bool isOn() const
    {
        return on;
    }

    double getRadius() const
    {
        return radius;
    }

    void setSpeed(int newSpeed)
    {
        if (newSpeed == 1 || newSpeed == 2 || newSpeed == 3)
        {
            speed = newSpeed;
        }
    }

    void setOn(bool newOn)
    {
        on = newOn;
    }
    void setRadius(double newRadius)
    {
        radius = newRadius;
    }
};

int main()
{
    Fan fan1;
    Fan fan2;

    fan1.setSpeed(3);
    fan1.setRadius(10);
    fan1.setOn(true);

    fan2.setSpeed(2);
    fan2.setRadius(5);
    fan2.setOn(false);

    cout << "Fan 1: " << endl;
    cout << "Speed: " << fan1.getSpeed() << endl;
    cout << "On: " << (fan1.isOn() ? "true" : "false") << endl;
    cout << "Radius: " << fan1.getRadius() << endl;

    cout << endl;

    cout << "Fan 2: " << endl;
    cout << "Speed: " << fan2.getSpeed() << endl;
    cout << "On: " << (fan2.isOn() ? "true" : "false") << endl;
    cout << "Radius: " << fan2.getRadius() << endl;

    return 0;
}