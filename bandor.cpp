#include<bits/stdc++.h>
using namespace std;

 
int main()
{
    int l;
    cin>>l;
    int lady[l];
    for(int i=0;i<l;i++)
    {
        cin>>lady[i];
    }
    sort(lady,lady+l);

    

    
    int b;
    cin>>b;
    int bandor[b];
    for(int j=0;j<b;j++)
    {
        cin>>bandor[j];
    }

    
    for(int i=0;i<b;i++)
    {
        int j=0;
        while(j<l && lady[j]<bandor[i])
        {
            j++;
        }
         
       
         
         if(j-1 >= 0)
        {
            cout << lady[j-1] << " ";
        }
        else
        {
            cout << "X ";
        }
        while(j < l && lady[j] == bandor[i])
        {
            j++;
        }
           if(j < l)
        {
            cout << lady[j];
        }
        else
        {
            cout << "X";
        }

        cout << endl;
         
    }

}