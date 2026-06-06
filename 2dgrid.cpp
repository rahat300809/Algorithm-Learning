#include<bits/stdc++.h>
using namespace std;
char grid[105][105];
char vis[105][105];

vector<pair<int,int>>d ={{-1,0},{1,0},{0,-1},{0,1}};

int n,m;
bool valid(int i,int j)
{
    if(i<0 || i>=n || j<0 || j>=m)
     return false;
    return true;
}
void dfs(int srow,int scol)
{
    cout<<srow<<" "<<scol<<endl;
    vis[srow][scol]=true;
    for(int i=0;i<4;i++)
    {
       int crow,ccol;
       crow=srow+d[i].first;
       ccol=scol+d[i].second;

       //cout<<crow<<" "<<ccol<<endl;
       if(valid(crow,ccol)==true && !vis[crow][ccol])
       {
        dfs(crow,ccol);
       }
    }
}

int main()
{
   
    
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>grid[i][j];
        }
    }

    int srow,scol;
    cin>>srow>>scol;
    memset(vis,false,sizeof(vis));
    dfs(srow,scol);

    return 0;
}