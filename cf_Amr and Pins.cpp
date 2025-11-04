#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a,b,c,d,k,l,m,n,r;
    cin>>r>>a>>b>>c>>d;
    k=sqrt( (a-c)*(a-c) + (b-d)*(b-d) );
    l=0;

    if(k*k==(a-c)*(a-c) + (b-d)*(b-d)){ l=1; }
    if(l==0){  m=1+k/(2*r); }
    else{

        if(k%(2*r)==0){ m=k/(2*r); }
        else{ m=1+k/(2*r); }


    }
    cout<<m<<"\n";


    return 0;
}
