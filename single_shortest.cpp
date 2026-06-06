#include<bits/stdc++.h>
using namespace std;

vector<int>adlist[1005];
bool vis[1005];
int level[1005];


void bfs(int src)
{
   queue<int>q;
   q.push(src);
   vis[src]=true;
   level[src]=0;
   while(!q.empty())
   {
    int par=q.front();
    q.pop();

   // cout<<par<<" ";

    for(int child:adlist[par])
    {
        if(vis[child]==false)
        {
           vis[child]=true;
           q.push(child);
           level[child]=level[par]+1;
        }  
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
    memset(level,-1,sizeof(level));
    int s,d;
    cin>>s>>d;
    bfs(s);

    cout<<level[d];

    
    
}
