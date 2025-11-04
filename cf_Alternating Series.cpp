#include<bits/stdc++.h>

using namespace std;

int main()
{
    int i,n,t,j;
    cin>>t;
    while(t--)
    {

        cin>>n;

        for(i=0;i<n;i++)
        {

            if(i==n-1){
                if(i%2==0){cout<<"-1 ";}
                else{  cout<<"2 "; }


            }
            else{
                if(i%2==0){cout<<"-1 ";}
                else{  cout<<"3 "; }

            }

        }
         cout<<"\n";
    }


    return 0;
}
