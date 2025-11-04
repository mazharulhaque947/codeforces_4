#include<bits/stdc++.h>

using namespace std;

int main(){
int a[100],b[100],n,k,l,i,j,o,p,t,s,m;

cin>>t;
while(t--){

    cin>>n>>k;
    for(i=0;i<n;i++){cin>>a[i];}
    k=a[k-1];
    sort(a,a+n);
    l=0; p=n-1;
    while( k-l>2 ){
cout<<"5";
        o=l+(p-l)/2;
        if(a[o]==k){ l=o; break;}
        else if( a[o]<k ){ l=o; }
        else if( a[o]>k ){ p=o; }

    }
    for(i=l;i<=p;i++){  if(a[i]==k){ o=i; break; } }

    l=0;
    m=a[o];
     s=0;
    p=0;
    for(i=o;i<n;i++){
        if(a[i]!=m){  b[l]=m; l++; if(l>1){ s=s+b[l-1]-b[l-1-1]; if(s>b[l-1-1]){p=1; break;}  }     m=a[i]; }
       if(i==n-1){ b[l]=m; l++; if(l>1){ s=s+b[l-1]-b[l-1-1]; if(s>b[l-1-1]){p=1; break;}  } }

    }



     if(p==0){cout<<"YES\n";}
     else{  cout<<"NO\n"; }


}


return 0;}
