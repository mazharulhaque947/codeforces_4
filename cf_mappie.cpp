#include<bits/stdc++.h>

#include<string.h>

using namespace std;

int main()
{

    int t,i,j,k,n,m;
    char a[101];
    cin>>t;

    while(t--){

        cin>>n;
        cin>>a;
        m=0;
        for(i=0;i<n-2;i++){  if(  a[i]=='m' && a[i+1]=='a' && a[i+2]=='p' || a[i]=='p' && a[i+1]=='i' && a[i+2]=='e'  ) { m++; }  }
        cout<<m<<"\n";

    }

    return 0;
}
