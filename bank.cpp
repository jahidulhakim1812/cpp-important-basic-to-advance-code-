#include<iostream>
using namespace std;
class acount
{
    int acnum,balance;
    string name;
public:
    void input()
    {
        cout<<"Enter the acount holder name"<<endl;
        cin>>name;
        cout<<"enter the account number"<<endl;
        cin>>acnum;
        cout<<"enter the balance"<<endl;
        cin>>balance;

    }
    void show()
    {
        cout<<"Acount holder name"<<name<<endl;
        cout<<"Acount Number"<<acnum<<endl;
        cout<<"Acount balance"<<balance<<endl;

    }
    void deposit(int a)
    {
        balance=balance+a;
    }
    void withdrow(int b)
    {
        balance=balance-b;
    }
};
int main()
{
    acount obj;
    obj.input();
    cout<<endl;
    obj.show();
    cout<<endl;
    int c,d;
    cout<<"enter the deposit amount"<<endl;
    cin>>c;
    obj.deposit(c);
    cout<<"enter the withdrow amount"<<endl;
    cin>>d;
    obj.withdrow(d);
    cout<<"current balance";
    obj.show();

}
