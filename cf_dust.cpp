#include<bits/stdc++.h>

using namespace std ;

int main(){
int t,a[100],i,j,k,s,n,m;
cin>>t;
while(t--)
{
    cin>>n;
    m=0;
    s=0;
    for(i=0;i<n;i++){  cin>>a[i] ; m+=a[i]; }

    for(i=0;i<n-1;i++){ if(a[i]!=0){ break; }}
    for(  ; i<n-1;i++){

     if(a[i]==0){s++;}}
    m-=a[n-1];
    //if(a[n-1]==0){s-=1;}
    //if(m==0){ s=0; }
    cout<<m+s<<"\n";

}


return 0;}
