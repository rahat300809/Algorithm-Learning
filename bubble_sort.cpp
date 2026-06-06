#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[5];
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }

    int x= sizeof(arr)/sizeof(arr[0]);
    cout<<x<<endl;

    for(int i=0;i<x-1;i++)
    {
        for(int j=0;j<x-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
            }
        }
    }

    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}