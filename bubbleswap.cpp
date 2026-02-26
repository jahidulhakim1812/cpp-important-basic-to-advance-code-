#include<iostream>
using namespace std;

void bubbleswap(int arr[],int n)
{

     for(int i=0;i<n;i++)
    {
      for(int j=0;j<n-1;j++)
      {
          if(arr[j]>arr[j+1]){
            int temp;
            temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
          }
      }
    }

}
int main ()
{
    int n;
    int arr[n];

    cin>>n;
    cout<<"enter the array element";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"orginial array\n";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    bubbleswap(arr,n);
    cout<<"\nbubble sort array\n";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}
