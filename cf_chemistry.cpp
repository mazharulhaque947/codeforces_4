#include<bits/stdc++.h>
#include<string.h>
using namespace std;

int main(){
char b[1001];
int t,i,j,k,m,n,o,p,a[26];
cin>>t;
while(t--){

    cin>>n>>k;
    cin>>b;
   // for(i=0;i<n;i++){ cin>>a[i]; }
    for(i=0;i<26;i++){ a[i]=0; }
    for(i=0;i<n;i++){ a[b[i]-97]++; }
    o=n-k;
    p=0;
    j=0;
     for(i=0;i<26;i++){ if(a[i]>0){j++;} if( a[i]%2==0 &&a[i]!=0 ){ p++; } }
     m=j-p;

     if(o%2){

           // cout<<"final l odddd\n";

        if( (k-m+1)%2==0 &&m-1<=k ){ //cout<<"  by lefting 1 other is even\n";
        cout<<"yes\n";  }
        else{// cout<<" not possible \n";
        cout<<"no\n"; }

     }
     else{
          //  cout<<"final l evennnnnnn\n";
        if(m>k){ //cout<<" too many problem \n";
        cout<<"no\n"; }
        else  if( (k-m)%2==1 ){// cout<<"  oddd lefttttt\n";
        cout<<"no\n";  }
        else{//cout<<"  no problemmm\n";
        cout<<"yes\n";  }

     }

}


return 0;}
