#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while(n--)
    {
        int a,b;
        cin>>a>>b;
        int total=(abs(a-b)*4)+9+10+(a*4);
        cout<<"Case "<<i<<": "<<total<<endl;
        i++;
    }
    return 0;
}