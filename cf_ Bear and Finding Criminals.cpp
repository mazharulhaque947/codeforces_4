#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[100],n,i,k,l,j,m;

    cin>>n>>l;

    for(i=0;i<n;i++){cin>>a[i];}
    k=l;
    if(k>n-l+1){k=n-l+1;}
    m=0;
    if(a[l-1]==1){m=1;}
    for(i=1;i<k;i++){ if(a[l-1-i]==1&&a[l-1+i]==1){m+=2;} }

    if(0==l-k){ for(i=l+k-1;i<n;i++){m+=a[i];  }}
    else{for(i=0;i<l-k;i++){m+=a[i]; }}
    cout<<m<<"\n";
    return 0;
}
