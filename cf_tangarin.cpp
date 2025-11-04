#include<bits/stdc++.h>

using namespace std;

int main()
{

    int a[100],i,j,k,n,t,l,o,p;

    cin>>t;

    while(t--)
    {

        cin>>n;
        k=0;
        for(i=0;i<n;i++){ cin>>a[i]; if(a[i]<a[k]){ k=i; } }

        k=a[k];
         l=0;
        //for(i=0;i<n;i++){ o=1; j=a[i]; while(j/o + j%o>=2*k){  o++;  }l=l+o-1;; }

         for(i=0;i<n;i++){ o=1; j=a[i]; p=j/(2*k); cout<<p<<"  ";  o=p+1;if( a[i] -o*2*k<0){ o=o-1; }  l=l+o; }
         cout<<l<<"\n";


    }

    return 0;
}
