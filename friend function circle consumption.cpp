#include<iostream>
using namespace std;
class circle
{
private:
    double radius;
    int center;
public:
    circle(double radius,int center)
    {
        radius=radius;
        center =center;

    }
    friend void findconsu(circle obj);

    };
void findconsu(circle obj,int a)
    {
         a=2*  3.1416*circle.obj;
    }
