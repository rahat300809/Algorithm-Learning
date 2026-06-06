#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
     vector<pair<int,int>>list;
    while(e--)
    {
       int a,b;
       cin>>a>>b;
       list.push_back({a,b});
    }

    for(auto p : list)
    {
        cout<<p.first<<" "<<p.second<<endl;
    }
    return 0;
}