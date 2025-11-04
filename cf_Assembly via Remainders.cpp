#include<bits/stdc++.h>

using namespace std;

int main()
{
    int b[100],a[100],i,j,k,m,n,t;
    cin>>t;

    while(t--)
    {
       cin>>n;
       for(i=0;i<n-1;i++){cin>>b[i];}
       a[0]=b[0]+1;

         for(i=1;i<n;i++){

            a[i]=a[i-1]+b[i-1];
            if(i!=n-1){m=b[i+1]/a[i]; if( b[i+1]>=a[i]){ a[i]=a[i]+a[i-1]*(m+1); }  }

         }
        for(i=0;i<n;i++){ cout<<a[i]<<" "; }
        cout<<"\n";
    }

    return 0;
}
