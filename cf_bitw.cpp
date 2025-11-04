#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a[35],b[35],i,j,k,l,m,n,x,y,t,r,p;
    cin>>t;
    while(t--)
    {
        cin>>x>>y;
        for(i=0;i<35;i++){a[i]=b[i]=0;}
        k=l=0;
        while(x>0){a[l]=x%2;x/=2;l++;}
         while(y>0){b[k]=y%2;y/=2;k++;}
         r=0;
         p=1;
        for(i=0;i<35;i++){if(a[i]==b[i]){ if(a[i]==0){ }else{a[i]=0;} }else{a[i]=1;} r+=p*a[i]; p*=2;}
        cout<<r<<"\n";

    }

    return 0;
}
