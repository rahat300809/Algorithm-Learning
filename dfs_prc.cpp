#include<bits/stdc++.h>
using namespace std;

vector<int>adlist[1005];
int vis[1005];

void dfs(int src)
{
    cout<<src<<" ";
    for(int child:adlist[src])
    {
        if(vis[src]==false)
        {
            dfs(child);
        }
    }
    
}
int main()
{
    int n,e;
    cin>>n>>e;

    while(e--)
    {
        int a,b;
        cin>>a>>b;
        adlist[a].push_back(b);
        adlist[b].push_back(a);


    }
    memset(vis,false,sizeof(vis));
    dfs(0);
    
}