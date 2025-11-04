#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[10],b[10],i,j,k,m,n,t;
    cin>>t;

    while(t--)
    {
        cin>>n;
        for(i=0;i<n;i++){ cin>>a[i]; }
        k=1;
        for(i=0;i<n;i++){ cin>>b[i]; if(a[i]>b[i]){k+=a[i]-b[i];} }
        cout<<k<<"\n";
    }

    return 0;
}
