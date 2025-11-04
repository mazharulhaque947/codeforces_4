#include<bits/stdc++.h>

using namespace std;

int main(){
ios_base::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
int a[100],b[100],i,j,k[100],l[100],r[100],s,c,q,n,m,t;
cin>>t;
while(t--){

    cin>>n>>q;
    s=0;
    for(i=0;i<n;i++){ cin>>a[i]; s+=a[i]; b[i]=s; }
     for(i=0;i<q;i++){ cin>>l[i]>>r[i]>>k[i];

     if(l[i]>1){ c=b[ r[i] -1 ] - b[ l[i]-2 ];  }
     else{ c=b[ r[i] -1]; }
     m=s-c +k[i]*(r[i]-l[i]+1);
     if(m%2){ cout<<"YES\n" ;}
     else{  cout<<"NO\n" ;  }

     }


}



return 0;
}
