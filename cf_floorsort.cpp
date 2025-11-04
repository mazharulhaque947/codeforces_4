#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[50],i,j,k,l,m,n,t;
    cin>>t;
    while(t--){

        cin>>n;
        for(i=0;i<n;i++){ cin>>a[i]; }

        k=l=0;
        for(i=n-1;i>=1;i--){    if(a[i]==0){ k=1; break; }  while( a[i-1]>=a[i] ){ if(a[i-1]==0){break; } a[i-1]=a[i-1]/2; l++; }  }
        if(k==1){ cout<<"-1\n"; }
        else{  cout<<l<<"\n"; }

    }

    return 0;
}
