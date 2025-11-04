#include<bits/stdc++.h>

using namespace std;

int mm()
{
    int a,b,c,d;
    cin>>a>>b;
    c=b-a;

    if(c==0){cout<<0<<"\n";}
    else if(c>0){ if(c%2!=0){cout<<1<<"\n";}else{ cout<<2<<"\n"; } }
    else{      if(c%2!=0){cout<<2<<"\n";}else{ cout<<1<<"\n"; }         }

  //  return 0;

}
int main(){
int a;
cin>>a;
while(a--){mm(); }

return 0;}
