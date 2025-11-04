#include<bits/stdc++.h>
#define maxx 1e7
using namespace std;

int main()
{
    int p[100],i,j,k,m,n,o,q,r,t;
    cin>>t;
    for(i=0;i<100;i++){p[i]=0;}

    p[0]=1;
    for(i=2;i<=sqrt(100);i++){ if(p[i-1]==0){ for(j=i*i;j<=100;j+=i){  p[j-1]=1; }} }
    for(i=0;i<100;i++){ cout<<i<<"  "<<p[i]<<"\n"; }
    while(t--)
    {
       cin>>n;
       k=0;
       for(i=1;i<=n;i++){

          for(j=i*i;j<=n;j+=i){  if(p[j/i]==0){k++;}  }

       }

       cout<<k<<"\n";

    }
    return 0;
}
