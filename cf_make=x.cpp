#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t,i,j,k,x,n;

    cin>>t;

    while(t--)
    {

        cin>>n>>k>>x;
if(k>=x){ cout<<"NO\n"; }
        else if( (n*(n+1))/2 -( (n-k)*(n-k+1)    )/2 >=x && ((k)*(k+1)/2)<=x  ){ cout<<"YES\n"; }
        else{cout<<"NO\n"; }


    }


    return 0;
}
