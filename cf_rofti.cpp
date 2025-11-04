#include<bits/stdc++.h>

using namespace std;

int main(){
int a[4],b[4],i,j,k,t,n;
cin>>t;
while(t--){
    cin>>a[0]>>a[1]>>a[2]>>a[3];
    cin>>b[0]>>b[1]>>b[2]>>b[3];
    if(( b[2]==b[0])||(b[3]==b[1]) ){


         if(  ( b[2]-b[0]) %a[2]||(b[3]-b[1])%a[3] ){cout<<"NO\n"; }
    else{ cout<<"YES\n"; }

    }
    else{
    if(  ( b[2]-b[0]) %a[2]&&(b[3]-b[1])%a[3] ){cout<<"NO\n"; }
    else{ cout<<"YES\n"; }
    }

}


return 0;
}
