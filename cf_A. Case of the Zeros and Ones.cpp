#include<bits/stdc++.h>
using namespace std;
int main()
{   ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int t,i,j,k,l,n,m;
    char a[201];
   // cin>>t;
    t=1;
    while(t--)
    {  cin>>n;
      cin>>a;
      k=0;
      for(i=0;i<n-1;i++){  if((a[i]!=a[i+1])  ){ k++;i++; }  }
       k=n-2*k;
       cout<<k<<"\n";


    }

    return 0;
}

