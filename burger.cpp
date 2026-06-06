#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        int bun,beef,chicken;
        cin>>bun>>beef>>chicken;
        int beef_burger,chicken_cutlet;
        cin>>beef_burger>>chicken_cutlet;

        //int mx=max(beef_burger,chicken_cutlet);
        if(chicken_cutlet > beef_burger)
        {
             
            int chicken_possible=min(bun/2, chicken);
            int rem=(bun-(chicken_possible*2));

            int beef_possible=min(rem/2,beef);

            int total=(chicken_possible*chicken_cutlet)+(beef_possible*beef_burger);
            cout<<total<<endl;
        }
        else
        {
             
            int beef_possible = min(bun/2, beef);
            int rem=(bun-(beef_possible*2));

            int chicken_possible= min(rem/2,chicken);

            int total=(chicken_possible*chicken_cutlet)+(beef_possible*beef_burger);
            cout<<total<<endl;
        }


        

    }
    return 0;
}