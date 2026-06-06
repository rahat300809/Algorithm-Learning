#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while(n--)
    {
        
        string x;
        cin>>x;
        string y=x;
        reverse(x.begin(),x.end());
        if(y==x)
        {
            cout<<"Case "<<i<<": "<<"Yes"<<endl;
        }
        else
        {
            cout<<"Case "<<i<<": "<<"No"<<endl;
        }
        
        i++;
        
    }
    return 0;
}