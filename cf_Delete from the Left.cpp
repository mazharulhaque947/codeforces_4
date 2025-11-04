#include<bits/stdc++.h>

#include<string.h>


using namespace std;

int main()
{
    char a[201],b[201];
    int i,j,k,l,m,n;
    cin>>a>>b;
    n=strlen(a);
    m=strlen(b);
    k=n;
    if(m<k){ k=m;}
    l=0;
    for(i=0;i<k;i++){ if(a[n-i-1]!=b[m-i-1]){break;} l++;  }
    cout<<m+n-2*l<<"\n";

    return 0;
}
