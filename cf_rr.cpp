#include<bits/stdc++.h>
using namespace std;
int main()
{
int a[1000],i,j,k,n,m,s,t;
cin>>t;
while(t--)
{
cin>>n>>k;
for(i=0;i<n*k;i++){ cin>>a[i];}
m=(n+1)/2;
s=0;
for(i=0;i<k;i++){  s+= a[n*k-1 -i*(m+1-n%2)-(m-n%2)] ;}
cout<<s<<"\n";
}

return 0;
}
