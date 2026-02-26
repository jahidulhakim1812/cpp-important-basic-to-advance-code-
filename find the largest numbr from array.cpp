#include<iostream>
using namespace std;
int main()
{
 int n;
 int arr[n];
 cout<<"enter the element of array";
 cin>>n;
 for(int i=0;i<n;i++)
 {
     cin>>arr[i];

 }
 cout<<"show the array:";
 for(int i=0;i<n;i++)
 {
     cout<<arr[i];

 }
 int largest=INT_MIN;

 for(int i=0;i<n;i++)
 {
     if(arr[i]>largest)
     {
         largest=arr[i];
     }
 }
 cout<<largest<<endl;
 return 0;
}
