#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n,i,j,k,l,a[50],b[50],t;

    cin>>t;
    while(t--)
    {
        cin>>n;
        for(i=0;i<n;i++){ cin>>a[i]; }
        b[n-1]=a[n-1];
        j=0;
        for(i=n-1;i>=1;i--){ if(a[i-1]<=b[i]){b[i-1]=a[i-1];}

         else{k=a[i-1]/10;l=a[i-1]%10;   if(l<k){j=1;break;} else{ if(l>b[i]){j=1; break;} else{ b[i-1]=k; }  } } }
        if(j){cout<<"NO\n";}
        else{

           cout<<"YES\n";

        }
    }
    return 0;
}
