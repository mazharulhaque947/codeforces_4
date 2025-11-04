#include<bits/stdc++.h>
#include<string.h>

using namespace std;
int main()
{

    char a[51];
    int i,l,k,m,n,j;

    cin>>a;
    n=strlen(a);
    k=0;
    l=0;
    for(i=0;i<n;i++){  if(a[0]!=a[i]){ l=1; break; } }
    for(i=0;i<n/2;i++){ if(a[i]!=a[n-1-i]){ k=1; break; } }
    if(l==0){  cout<<0<<"\n"; }
    else if(k==0){ cout<<n-1<<"\n"; }
    else{ cout<<n<<"\n"; }

    return 0;
}
