#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n,m,i,j,k,l,h,s;

    s=0;

    cin>>n>>m;

    if(n>m){ }else{ swap(n,m); }

    for(i=1;i<=m;i++){ h=0; k=i/5; k=i-(k*5); k=5-k;if(k<=n){ h=((n-k)/5); if(k==0){  } else{h++;}   } s+=h; }
    cout<<s<<"\n";
    return 0;
}
