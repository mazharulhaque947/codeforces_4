#include<bits/stdc++.h>

using namespace std;

int main()
{
    long long a[100],i,j,k,l,m,n,s,t;
     cin>>t;

     while(t--)
     {
         cin>>n>>m;
         k=0;

         for(i=0;i<n;i++){ cin>>a[i];  if(i>0){  l=a[i-1]; if(a[i]>l){ l=a[i];  } k+=l; }  }
         l=a[n-1]; if(a[0]>l){l=a[0]; } k+=l;
         if(n==1){  if(m>=1){cout<<"YES\n";   }  else { cout<<"NO\n";  }
 }
         if(m>=k+n){ cout<<"YES\n"; }
         else { cout<<"NO\n";  }

     }


    return 0;
}
