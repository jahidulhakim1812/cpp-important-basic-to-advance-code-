#include<iostream>
using namespace std;
class car
{
string model,make;
int year;
int mileage;
int luxary;
public:
    void info()
    {
        cout<<"enter the Make";
        cin>>make;
        cout<<"enter the model";
        cin>>model;
        cout<<"enter the year";
        cin>>year;
        cout<<"enter the mileage";
        cin>>mileage;
        cout<<"enter the luxary";
        cin>>luxary;
    }
    void show()
    {
        cout<<"make:"<<make<<endl;
        cout<<"model:"<<model<<endl;
        cout<<"year:"<<year<<endl;
        cout<<"mileage:"<<mileage<<endl;
    }
    void upmil(int m)
    {
        mileage=m;
    }
    int checkluxary()
    {
        return luxary;
    }
};
    int main()
    {
        car obj;
        obj.info();
        cout<<endl;
        obj.show();
        cout<<endl;
        float um;
        cout<< "enter the update mileage";
        cin>>um;
        obj.upmil(um);
        cout<<endl;
        obj.show();
        if(obj.checkluxary()==1)
            {
        cout<<"The car is luxurious"<<endl;
    }
    else
    {
         cout<<"The car is not luxurious"<<endl;
    }
    return 0;
}




