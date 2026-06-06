#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    int count=0;
    int arr[a];
for(int i=0;i<a;i++)
    {
        int x;
        cin>>arr[i];
        
        
    }
    for(int i=0;i<a;i++)
    { 
        if(arr[i]>=arr[b-1] && arr[i]>0)
        {
            count++;
        }
        
        
        
    }
    cout<<count<<endl;
    return 0;
}