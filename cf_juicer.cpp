#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[100],b,d,s,i,n,c;
    cin>>n>>b>>d;

    c=s=0;

    for(i=0;i<n;i++){ cin>>a[i]; if(a[i]<=b){ s+=a[i];} if(s>d){ s=0; c++; } }
    cout<<c<<"\n";
    return 0;
}
