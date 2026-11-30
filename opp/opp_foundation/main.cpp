#include <iostream>>
using namespace std;

// class us recipe

class Car
{
public:
    string brand;
    int speed;
    void drive()
    {
        cout << "Car is running" << endl;
        // cout << speed;
        // cout << brand;
    }
};

int main()
{
    // int a = 10;
    // cout << a;

    // object is use recipe mmake something
    Car car1;

    car1.brand = "Toyota";
    car1.speed = 100;

    cout << car1.brand << endl;
    cout << car1.speed << endl;

    car1.drive();

    return 0;
}