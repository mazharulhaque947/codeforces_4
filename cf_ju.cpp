#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a,b,c,d,r,t,u,v;
    cin>>t;
    while(t--){
    cin>>a>>b>>c;
   r= (a%c)?1:0;
   d=(b%c)?1:0;
   r+=a/c;
   d+=b/c;
   u=0;
   if(r>=d){
   if(r-d>=1){ u=1;  }

   v=r;
   }
   else{

    v=d;
   }


    cout<<2*(v)-u<<"\n";
    }
    return 0;

}
