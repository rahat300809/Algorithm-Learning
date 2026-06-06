#include<bits/stdc++.h>
using namespace std;
char grid[105][105];
char vis[105][105];
int level[105][105];
vector<pair<int,int>>d ={{-1,0},{1,0},{0,-1},{0,1}};

int n,m;
bool valid(int i,int j)
{
    if(i<0 || i>=n || j<0 || j>=m)
     return false;
    return true;
}
void bfs(int srow,int scol)
{
    queue<pair<int,int>>q;
    q.push({srow,scol});
    vis[srow][scol]=true;
    level[srow][scol]=0;
    while(!q.empty())
    {
        pair<int,int>par =q.front();
        q.pop();
        int par_i=par.first;
        int par_j=par.second;

        //cout<<par_i<<" "<<par_j<<endl;
        for(int i=0;i<4;i++)
        {
            int crow=par_i+d[i].first;
            int ccol=par_j+d[i].second;

            if(valid(crow,ccol)==true && !vis[crow][ccol])
            {
                q.push({crow,ccol});
                vis[crow][ccol]=true;
                level[crow][ccol]=level[par_i][par_j]+1;
                 
            }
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

    int srow,scol,drow,dcol;
    cin>>srow>>scol>>drow>>dcol;
    memset(vis,false,sizeof(vis));
    memset(level,-1,sizeof(level));
    bfs(srow,scol);
    cout<<level[drow][dcol];

    return 0;
}