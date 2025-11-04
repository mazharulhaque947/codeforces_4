#include<bits/stdc++.h>
int gcd( int a, int b){
if(b<a){ std::swap(a,b); }
int c =1;

while(1){
c=a;
a=b%a;
b=c;
if(a==0){ break; }
}
return b;
}
using namespace std;

int main()
{
    int i,a[3],j,k,l,m,t,s,n;

    cin>>t;
    while(t--){

        cin>>a[0]>>a[1]>>a[2];
        sort(a,a+3);
        l=0;
        if( gcd(a[0],a[1])==gcd(a[0],a[2]) ){


           m=gcd(a[0],a[1]);

           s=0;

           for(i=0;i<3;i++){ s=s -1 + a[i]/m; }

            if(s>3){ l=1; }
        }
        else{  l=1; }

        if(l){cout<<"YES\n";}
        else{ cout<<"NO\n"; }

    }


    return 0;
}
