#include<bits/stdc++.h>
using namespace std;

vector<int>adlist[1005];
bool vis[1005];
int level[1005];
int parent[1005];


void bfs(int src)
{
   queue<int>q;
   q.push(src);
   vis[src]=true;
   level[src]=0;
//    par[src]=-1;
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
           parent[child]=par;
           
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
    memset(parent,-1,sizeof(parent));
    int s,d;
    cin>>s>>d;
    bfs(s);


    vector<int>path;
    int node=d;
    while (node!=-1)
    {
        path.push_back(node);
        node=parent[node];
    }
    reverse(path.begin(),path.end());
    for(int x:path)
    {
        cout<<x<<" ";
    }

    // for(int i=0;i<n;i++)
    // {
    //     cout<<i<<" par "<<parent[i]<<endl;
    // }

    // cout<<level[d];
  
}
