#include<bits/stdc++.h>

using namespace std;
void sol();
int main()
{   int t;


    cin>>t;
    while(t--){

        sol();
    }

    return 0;
}
void sol(){

char a[11];
int i,j,k,n,b[10],h,c;
cin>>a;
//cout<<"\n";
for(i=0;i<10;i++){ b[i]=a[i]-48; //cout<<b[i]<<" ";
}

for(i=0;i<9;i++){

    k=0;
    h=i;
    for(j=9;j>i;j--){

        if(b[j]<b[h]&&b[j]>=9-i){ h=j;k=1; }

    }

    if(k){    k= b[i]; b[i]=b[h] ; b[h]=k;}



}


for(i=0;i<10;i++){ cout<<b[i]; }

cout<<"\n";
}
