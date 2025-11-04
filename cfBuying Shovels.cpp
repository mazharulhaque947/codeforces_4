#include<bits/stdc++.h>

using namespace std;

int main()
{
    int t,i,j,k,l,n,m;
    cin>>t;

    while(t--)
    {
        cin>>n>>m;
        k=0;
        l=sqrt(n);
        for(i=2;i<=l;i++){ if(n%i==0){ if(i>=1&&i<=m){k=i; break;} } }
        if(k){cout<<k<<"\n";}
        else{ cout<<n<<"\n"; }
    }

    return 0;
}
