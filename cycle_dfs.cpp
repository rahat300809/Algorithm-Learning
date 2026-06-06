#include<bits/stdc++.h>
using namespace std;
vector<int>ad_list[105];
bool vis[105];

int parent[105];
bool cycle;
void dfs(int src)
{
   vis[src]=true;
   for(int child: ad_list[src])
   {
    if(!vis[child])
    {
        dfs(child);
        parent[child]=src;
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

        ad_list[a].push_back(b);
        ad_list[b].push_back(a);
    }

    memset(vis,false,sizeof(vis));
    memset(parent,-1,sizeof(parent));
    cycle=false;
    for(int i=0;i<n;i++)
    {
        if(!vis[i])
         {
            dfs(i);
         }
    }

    if(cycle)
    {
       cout<<"cycle";
    }
    else
    {
        cout<<"no";
    }
    
    return 0;
}