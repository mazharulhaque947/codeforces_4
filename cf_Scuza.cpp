
#include<bits/stdc++.h>
using namespace std;
int main()
{
long long a[100],b[100],c[100][3],d[100],i,j,k,n,m,o,p,l,q,r,t;
cin>>t;
while(t--)
{
   cin>>n>>q;
r=0;
l=0;
m=0;
o=0;
  for(i=0;i<n;i++){  cin>>a[i]; o+=a[i];
d[i]=o;
if(a[i]>a[l]){ c[r][0]=l; c[r][1]=a[l]; c[r][2]=i-1 ;l=i; r++; }
if(i==n-1){ m=a[l];c[r][0]=l; c[r][1]=a[l];c[r][2]=n-1; r++; }
}

//for(i=0;i<r;i++){  cout<<c[i][0]<<"  " <<c[i][1]<<"  "<<c[i][2]<<"  \n";}
for(i=0;i<q;i++)
{ cin>>b[i];
if(b[i]>=m){   cout<<o<<"\n";}
else if(b[i]==0){cout<<0<<"\n";}
else{
l=0; k=r;
while(k-l>=3){
p=l+(k-l)/2;
if(c[p][1]==b[i]){  l=p; break; }
else if(    c[p][1]>b[i]  ) {  k=p; }
else if(c[p][1]<b[i] ) {   l=p; }
}
for(; l<k;){  if(c[l+1][1]<=b[i]){  l++; }else{ break;}  }
cout<<d[c[l][2]]<<"\n";
}

}


}
return 0;
}
