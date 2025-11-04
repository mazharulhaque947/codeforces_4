#include<bits/stdc++.h>

using namespace std;

int main()
{

    int f[11],i,j,k,t,l,m,n,a[3];
    char b[2001];
    cin>>t;
    f[0]=1;
    f[1]=2;
    for(i=2;i<=10;i++){ f[i]=f[i-1]+f[-2+i]; }
    while(t--)
    {
        cin>>n>>m;
        l=0;
        while(m--){
            cin>>a[0]>>a[1]>>a[2];
            sort(a,a+3);
            if(a[0]>=f[n-1]&&a[2]>=f[n]){b[l]='1'; l++;}
            else{b[l]='0' ;l++;}

        }
        for(i=0;i<l;i++){ cout<<b[i]; }
        cout<<"\n";


    }

    return 0;
}
