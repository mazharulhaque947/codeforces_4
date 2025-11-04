#include<bits/stdc++.h>

using namespace std;
int main()
{
int a[200],i,j,k,n,t,p;
string b;
cin>>t;
while(t--){
cin>>n>>k;
cin>>b;
//a[0]=0;
p=0;
for(i=0;i<n;i++){   if(b[i]=='W') { p++;} a[i]=p; }
p=a[k-1];
//cout<< p<<"\n";
for(i=1;i+k<=n;i++){
       // cout<<"\n";
//cout<<a[i+k-1]<<" "<<a[i-1];
     j=a[i+k-1]-a[i-1];
     if( p>j){ p=j;}
    if( p==0){ break;}
}
cout<<p<<"\n";


}

return 0;
}
