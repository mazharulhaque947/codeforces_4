#include<bits/stdc++.h>

using namespace std;

int main()
{
    int p,n,a,b,u,v,o;

    cin>>n>>p;

    u=v=0;
    while(n--){  cin>>a>>b; if(b<a){swap(a,b);}

    if(a<=p&&p<=b){


    }
    else if(b<p){ if(u<(p-b)){ u=p-b; } }
    else{     if( v<(a-p) ){  v=a-p;  } }

     }
     if(v<u){swap(u,v);}
    cout<<2*u+v<<"\n";

    return 0;
}
