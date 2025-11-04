
#include<bits/stdc++.h>

using namespace std;

int main(){
int a[100],b[100],n,k,l,i,j,o,p,t,s,m;

cin>>t;
while(t--){
    set<int>ss;
    //ss[10]=10;
    //ss.insert(10); ss.insert(10);
    //ss.push_back(10); ss.push_back(10);
    //for ( auto a : ss){ cout<<a; }
    cin>>n>>k;
    for(i=0;i<n;i++){cin>>a[i];}
    k=a[k-1];
    sort(a,a+n);
    l=0; p=n-1;
    while( k-l>=2 ){

        o=l+(p-l)/2;
        if(a[o]==k){ l=o; break;}
        else if( a[o]<k ){ l=o; }
        else if( a[o]>k ){ p=o; }

    }
    for(i=l;i<=p;i++){  if(a[i]==k){ o=i; break; } }

    l=0;
    m=a[o];
    for(i=o;i<n;i++){
       ss.insert(a[i]);
    }
    s=0;
    p=0;
    o=0;
    auto bb=ss.begin();
    bb++;
    for( auto it=ss.begin();o<ss.size()-1;it++){ o++;s+=*bb-*(it); bb++;  if(s>*it){ p=1; break; } }

     if(p==0){cout<<"YES\n";}
     else{  cout<<"NO\n"; }


}


return 0;}
