#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>>adlist[1005];

int dis[1005];

void dijkastra(int src)
{
    queue<pair<int,int>>q;
    q.push({src,0});
    dis[src]=0;

    while(!q.empty())
    {
        pair<int,int>par=q.front();
        q.pop();
        int par_node=par.first;
        int par_dis=par.second;
        
        for(auto child:adlist[par_node])
        {
           int child_node=child.first;
           int child_dis=child.second;
           if(par_dis+child_dis<dis[child_node])
           {
            dis[child_node]=par_dis+child_dis;
            q.push({child_node,dis[child_node]});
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
        int a,b,c;
        cin>>a>>b>>c;
        adlist[a].push_back({b,c});
        adlist[b].push_back({a,c});
    }

    for(int i=0;i<n;i++)
    {
        dis[i]=INT_MAX;
    }

    dijkastra(0);

    for(int i=0;i<n;i++)
    {
        cout<<i<<"->"<<dis[i]<<endl;
    }
    return 0;
}


// 5 8
// 0 1 10
// 1 2 1
// 0 2 7
// 0 3 4
// 2 3 1
// 3 4 5
// 1 4 3
// 2 4 5