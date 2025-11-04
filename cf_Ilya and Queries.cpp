#include<bits/stdc++.h>

using namespace  std;

int main()
{
    char u[100];
    int i,j,l[100],k[100],a[100],p,q,n,m;

    cin>>u;
    a[0]=0;
    j=0;
    n=strlen(u);
    for(i=1;i<n;i++){ if(u[i]!=u[i-1]){j++; a[i]=j; }else{ a[i]=j; } }
    cin>>m;

    for(i=0;i<m;i++){ cin>>l[i]>>k[i];  if(l[i]==1){j=0;}else{j=a[l[i]-1];}  cout<<k[i]-l[i]-a[k[i]-1]+j<<"\n";  }



    return 0;
}
