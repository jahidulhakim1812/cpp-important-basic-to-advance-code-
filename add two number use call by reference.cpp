#include<iostream>
using namespace std;
void addtwonumber(int&a,int&b)
{
    int c;
    a=a+b;
}
int main()
{
    int a,b;
    cin>>a;
    cin>>b;
     addtwonumber(a,b);
        cout<< "The result of addition is "<<a<<endl;

    return 0;
}
