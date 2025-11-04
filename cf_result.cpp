#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[100],b[100],i,j,k,m,n,y;

    cin>>n;
    k=0;
    for(i=0;i<n;i++){  cin>>a[i]; k+=a[i]; b[i]=5 -a[i] ;  }

    float o,s;
    o= (float )k/n;

    sort(b,b+n);
    if( o>=4.5 ){ cout<<0<<"\n"; }

    else{ j=1;
    y=0;
    y+=b[n-1-j+1];
    while( (float)y/n+o<4.5  ){   j++; if(j>n){ break;  } y+=b[n-1-j+1]; }

    cout<<j<<"\n";



          }

    return 0;
}
