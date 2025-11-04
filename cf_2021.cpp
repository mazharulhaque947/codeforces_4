#include<bits/stdc++.h>
using namespace std;

int main(){

int a,i,j,k,m,n,t;
cin>>t;
while(t--){

    cin>>n;
    i=0;
    m=n;
    while(1){

        if(n>=(i+1)*2020){ i++;}
        else{ break;}

    }

    if(i>=n-i*2020){  cout<<"YES\n"; }
    else{ cout<<"NO\n"; }

}


return 0;}
