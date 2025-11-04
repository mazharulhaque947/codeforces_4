#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[2000],i,j,k,l,m,n,t,o,p;

    k=0;
    for(i=0;i<2000;i++){ l=0; m=i+1;while(m>0){ l+=m%10; m/=10; } k=k+l; a[i]=k; }
     //for(i=0;i<2000;i++){ cout<<a[i]<<"   "; }
    cin>>t;
    while(t--){
    cin>>n;
    cout<<a[n-1]<<"\n";



    }


    return 0;


}
