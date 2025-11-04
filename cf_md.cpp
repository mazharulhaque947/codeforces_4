#include<bits/stdc++.h>

using namespace std;

int main(){

int a[100],b[100],c[100],d[100],i,j,k,l,m,n,p;
cin>>n>>p;
for(i=0;i<n;i++){ cin>>a[i]; }
l=0;
for(i=n-1;i>0;i--){ 
k=0;
b[l]=a[i];
c[l]=a[i];
for(j=i;j>=0;j--){
if(c[l]>a[j]){ k=1; c[l]=a[j]; }

  }
if(k==1){ l++; }
else{ }

}
d[l]=p;

for(i=0;i<l;i++){  

d[i]=p%c[i]+( p/c[i] )*(b[i]-0);

 }
p=0;
for(i=0;i<=n;i++){ if(d[i]>p){ p=d[i]; } }
cout<<p<<"\n";
return 0;
}