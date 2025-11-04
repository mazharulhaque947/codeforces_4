#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[5], i,j,k,l,m,n,c,p;
cin>>p;
i=0;
    c=1;
    a[0]=0;
    while(c<5)
    {   //cout<<"\n";
    n=0;
        for(j=c-1;j>=0;j--){   if(a[j]==0){ n=n*10+4;// cout<<4;
        } else{ n=n*10+7;//cout<<7;
        } }
//cout<<"\n"<<n;
if(p%n==0){ i=1; break; }
        l=1;

         for(j=0;j<c;j++){ a[j]=a[j]+l; l=0; if(a[j]==2){a[j]=0; l=1;}  }

        if(l>0){  c++; for(j=0;j<c;j++){ a[j]=0;} }
 //  if(c==5){ break;}

    }
    if(i){  cout<<"YES\n";}
else{  cout<<"NO\n";  }

    return 0;
}
