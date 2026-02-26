#include<iostream>
using namespace std;
void Fibonacci(int x,int& y,int& z)
{
    for(int i=2;i<x;i++)
    {
        int next=y+z;
        y=z;
        z=next;
        cout<<next<<" ";

    }}
    int main(){
        int x;
        cout << "Enter the number of Fibonacci terms to generate: ";
        cin>>x;
        int y=0;int z=1;
        cout<<y<<" "<<z<<" ";
        Fibonacci(x,y,z);
        return 0;

    }

