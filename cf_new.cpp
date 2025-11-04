
#include<bits/stdc++.h>

using namespace std ;

int main()
{
    int i,l,k,m,n,o,p;
    cin>>n>>k;
    m=240-k;
    o=0;
    p=0;
    while(o=o+(p+1), o*5<=m&&p+0<n){p++; }
    cout<<p;

    return 0;
}
