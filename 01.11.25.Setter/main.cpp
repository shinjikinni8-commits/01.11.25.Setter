#include <iostream>
using namespace std;

class Point
{
    int x, y;
public:
    Point() {}

    Point(int a, int b)
    {
        if (a < 0 || b < 0)
        {
            throw "A < 0 || B < 0";
        }
        x = a;
        y = b;
    }

    void SetX(int a)
    {
        if (a < 0)
            throw - 1;
        x = a;
    }

    void SetY(int b)
    {
        if (b < 0)
            throw - 1;
        y = b;
    }

    void Show() const
    {
        cout << "Point(" << x << ", " << y << ")" << endl;
    }
};

int main()
{
    try
    {
        Point obj1(1, 2);
        Point obj2(10, 4);

        cout << "After throw\n";

        obj1.SetX(-5);
        obj1.SetY(3);

        obj1.Show();
    }
    catch (const char* str)
    {
        cout << "Caught string exception: " << str << endl;
    }
    catch (int a)
    {
        cout << "Caught int exception: " << a << endl;
    }
}