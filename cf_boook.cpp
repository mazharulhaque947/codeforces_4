#include<bits/stdc++.h>
using namespace std;

int main(){


int i,k,j,l,m,n,a[100],b[100],c,o,p,s,q;
cin>>n>>k;
m=0;
l=0;;
for(i=0;i<n;i++){ cin>>a[i];l+=a[i]; b[i]=l; }
c=0;
q=0;
o=0;
while(c<n){

    i=c; j=0;
    while(1){
           // cout<<i<<"  "<<j<<"\n";
        if(i>0){s=b[i-1];}
        else{ s=0; }
    //cout<< b[n-1-j]-s<<"\n";
        if( b[n-1-j]-s<=k ){  q=1; o=n-c; break; }
        i--; j++;


        if(j==c+1){  c++; break;}
    }
    if(q==1){  break;}




}


//for(i=n-1;i>=0;i--){ if(a[i]<=k){ k-=a[i]; m++; } else{ break; } }
cout<<o<<"\n";

return 0;
}
