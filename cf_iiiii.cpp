#include<bits/stdc++.h>

using namespace std;

void man()
{

    int i,j,k,l,n,t;


    unordered_map<int,int>m;
        cin>>n;
        for(i=0;i<n;i++){ cin>>l; m[l]++; }
        k=0;
        for( auto b :m){ if(b.second>=2){ k=1; break;}  }
        if(k){  cout<<"NO\n";}
        else{ cout<<"YES\n"; }


}

int main(){
    int t;
    cin>>t;
    while(t--){ man(); }
    return 0;
}
