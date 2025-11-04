#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,d,n,m,p,o,k,l;
    double x,y;
    cin>>a>>b>>c>>d;
    if(c<=175){ p=a*(250-c); o=250; } else{ p=a*3; o=10; }
    if(d<=175){ k=b*(250-d); l=250; } else{ k=b*3; l=10; }

    if(l==o){}
    else{p=p*(2500/o); k=k*(2500/l) ;l=o=2500; }
    if(p==k){
             cout<<"Tie\n";

             // (without the quotes), if Misha got more points than Vasya.
     }
    else if(p>k){

        cout<<"Vasya\n";
    }
    else{


cout<< "Misha\n";
    }
    return 0;
}
