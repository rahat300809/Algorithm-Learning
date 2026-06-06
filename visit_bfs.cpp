#include<bits/stdc++.h>
using namespace std;

vector<int>adlist[1005];
bool vis[1005];

void bfs(int src)
{
   queue<int>q;
   q.push(src);
   vis[src]=true;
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
    int s,d;
    cin>>s>>d;
    bfs(s);
    if(vis[d])
      cout<<"possible";
    else
    {
         cout<<"no";
    }
    
    
}
