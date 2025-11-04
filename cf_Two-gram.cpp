#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[675],i,k,l,o,p,n,m;
    char b[101],q,w;
    for(i=0;i<676;i++){  a[i]=0; }
    cin>>n;
    cin>>b;
    for(i=0;i<n-1;i++){ a[ (b[i]-65)*26+(b[i+1]-65) ] ++; }
    p=0;
    for(i=0;i<676;i++){  if(a[i]>a[o]){o=i; } }
    p=o/26;
    l=o-(26*p);
   // p++; l++;
    q=p+65;
    w=l+65;
    cout<<q<<w<<"\n";
    return 0;
}
