#include<iostream>
using namespace std;
class date{
int year;
int month;
int day;
public:
    date(int a,int b,int c){}
    friend bool isleayear(date d);

};
bool isleapyear(const date& d)
{
    int year =d.year;
    if(year%4==0)
    {
        return false;
    }
    else{
        return true;
    }
}
int main()
{
    date obj(2020,2,29);
    obj.isleapyear(year);
    return 0;
}
