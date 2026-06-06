#include<bits/stdc++.h>
using namespace std;

void insertionsor(int arr[],int x)
{
    for(int i=0;i<x-1;i++)
    {
        int smallest=i;
        for(int j=i+1;j<x;j++)
        {
           if(arr[j]<arr[i])
           {
            smallest=j;
           }
        }
        swap(arr[i],arr[smallest]);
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

    insertionsor(arr,x);
    display(arr,x);
    
    return 0;
}