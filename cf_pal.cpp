#include<bits/stdc++.h>

using namespace std;

int main()
{

int t,n,m,k,l,o,p,i,j;
char a[101];
cin>>t;
while(t--)
{
cin>>n>>k;
cin>>a;
l=0;
for(i=0;i<n;i++){   if(a[i]=='1'){ l++; } }
if(n-l<l){  l=n-l;}
k=n/2-k;
if(n%2){  if(k<=l&&k>=0){cout<<"YES\n";}else{cout<<"NO\n";}    }
else{ if(k<=l&&k>=l%2&&k%2==l%2){cout<<"YES\n";}else{cout<<"NO\n";}     }


}


return 0;
}