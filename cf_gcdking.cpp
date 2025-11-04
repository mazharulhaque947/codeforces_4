#include<bits/stdc++.h>

using namespace std;
int gg( int x , int y){
int u,i,k,l,j,c;

if(y<x){ swap(x,y); }
c=1;
while(c!=0){

    c=y%x;
    if(c==0){break; }
    y=x;
    x=c;

}

return x;
}

int main()
{
    int t,a,b,c;
    cin>>t;
    while(t--){

        cin>>a>>b;
        cout<<gg(a,b)<<"\n";

    }
    return 0;
}
