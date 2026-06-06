#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>>adlist[1005];
int main()
{
    int n,e;
    cin>>n>>e;
    while(e--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        adlist[a].push_back({b,c});
        adlist[b].push_back({a,c}); 
    }
        for(int i=0;i<n;i++)
        {
            cout<<i<<" -> ";
            for(auto p : adlist[i])
            {
                cout<<p.first<<" "<<p.second<<", ";
            }
            cout<<endl;
        }
    
    return 0;
}