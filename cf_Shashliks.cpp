#include<bits/stdc++.h>

using namespace std;

int main()
{
int a[4],x,y,o,p,k,l,n,m,s,t,i;
cin>>t;
while(t--)
{
    cin>>n;
    for(i=0;i<4;i++){ cin>>a[i]; }
    if(a[2]==a[3]){
        if(a[1]<a[0]){ m=a[0];a[0]=a[1]; a[1]=m; }

    }
    else if(  a[3]<a[2]  ){
        m=a[2];a[2]=a[3]; a[3]=m;
         m=a[0];a[0]=a[1]; a[1]=m;

    }

    m=0;
    if(n>=a[0]){  m+=1+ (  n-a[0])/a[2]; n=n-(m*a[2]);   }
    if(n>=a[1]){  m+=1+ (  n-a[1])/a[3]; n=n-(m*a[3]);   }

    cout<<m<<"\n";
}

return 0;
}
