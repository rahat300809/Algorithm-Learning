#include<bits/stdc++.h>
using namespace std;

int par[1005];
int groupsize[1005];

int find(int node)
{
    // while(par[node]!=-1)
    // {
    //     cout<<node<<endl;
    //     node=par[node];
    // }
    // return node;

    if(par[node]==-1)
    {
        return node;
    }
    int leader=find(par[node]);
    par[node]=leader;
    return leader;
}

void dsu_union(int node1,int node2)
{
    int leader1=find(node1);
    int leader2=find(node2);

    if(groupsize[leader1]>groupsize[leader2])
    {
        par[leader2]=leader1;
        groupsize[leader1]+=groupsize[leader2];
    }
    else
    {
        par[leader1]=leader2;
        groupsize[leader2]+=groupsize[leader1];

    }

}
int main()
{
    memset(par,-1,sizeof(par));
    
    memset(groupsize,1,sizeof(groupsize));
     dsu_union(1,2);
    cout<<find(4)<<endl;
    return 0;
}
