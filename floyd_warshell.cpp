#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
    int  arr[n][n];
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(i==j)
                  arr[i][j]=0;
                else
                arr[i][j]=INT_MAX;
            }
        }
    while(e--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        arr[a][b]=c;
    
    }
    for(int k=0;k<n;k++)
    {
          for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if((arr[i][k]!=INT_MAX && arr[k][j]!=INT_MAX)&&(arr[i][k]+arr[k][j])<arr[i][j])
                {
                    arr[i][j]=arr[i][k]+arr[k][j];
                }
                
            }
             
        }
    }

     
    

    for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                 if(arr[i][j]!=INT_MAX)
                cout<<arr[i][j]<<" ";
                 else
                  {
                     cout<<"max ";
                 }
                
            }
            cout<<endl;
        }
    
    return 0;
}