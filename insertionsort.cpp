#include<bits/stdc++.h>
using namespace std;

void selectionsort(int arr[],int x)
{

    for(int i=1;i<x;i++)
    {
         int curr=arr[i];
         int prev=i-1;
         
         while(prev>=0 &&  arr[prev]>curr)
         {
             
                arr[prev+1]=arr[prev];
                prev--;
             
         }

         arr[prev+1]=curr;
    }
}
void display(int arr[],int x)
{
  for(int i=0;i<x;i++)
    {
        cout<<arr[i]<<" ";
    }
}
int main()
{
    int x=5;
    int arr[]={2,1,4,9,5};

    selectionsort(arr,x);
    display(arr,x);
    
    return 0;
}