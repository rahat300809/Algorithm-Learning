#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<pair<int,int>>v;
    for(int i=0;i<n;i++)
    {
        int a,b;
        cin>>a>>b;
       v.push_back({a,b});
    }
    int total_game=n*(n-1);
    int every_host=total_game/n;
    int count=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(v[i].first==v[j].second && i!=j )
            {
                count++;
            }
        }
    }
    cout<<count<<endl;
    return 0;
}