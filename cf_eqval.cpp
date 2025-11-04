#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[200],b[600],i,j,k,l,m,n,o,p,q,s,t,z,u;
    cin>>t;
    while(t--){

    cin>>n;
    s=0;
    l=0;
    z=0;
    u=0;

    for(i=0;i<n;i++){  cin>>a[i]; if(a[i]==a[u]){ z++; }
    else{b[3*l]=s;s+=z;b[3*l+2]=z; z=1; b[3*l+1]=a[u];u=i; l++;     }
     if(i==n-1){  b[3*l]=s;s+=z;b[3*l+2]=z; z=1; b[3*l+1]=a[u];u=i; l++;  }     }
         s=b[1]*(n-b[2]);
        for(i=0;i<l;i++){// cout<<b[3*i]<<"  "<<b[3*i+1]<<"   "<<b[3*i+2]<<"\n";
        if(   b[3*i+1]*(n-b[3*i+2])  <s ){  s=b[3*i+1]*(n-b[3*i+2]);  }
          }
       cout<<s<<"\n";
    }

    return 0;
}
