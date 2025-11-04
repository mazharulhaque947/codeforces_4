#include<bits/stdc++.h>

using namespace std;

int main(){

int i,j,k,l,m,n,o,p;
cin>>n;
i=0;
k=0;
m=0;
l=0;
while(n-4*i>=0){  if( (n-4*i)%7==0  ){ m=i; l=(n-m*4)/7; k=1; }i++; }

    o=m/7;
     m=m-7*o;
    o*=4;
    l+=o;


if(k==1){  for(i=0;i<m;i++){cout<<4;}  for(i=0;i<l;i++){cout<<7;} cout<<"\n"; }
else{ cout<<"-1\n"; }
return 0;
}
