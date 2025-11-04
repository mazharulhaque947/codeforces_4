#include<bits/stdc++.h>
using namespace std;
int main()
{   ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int t,i,j,k,l,n,m;
    char a[201];
    cin>>t;
    while(t--)
    {  cin>>n;
      cin>>a;
      l=-1;
      for(i=0;i<n;i++){ if(a[i]=='1'){l=i; break ;} }
      k=0;
      for(i=l;i<n-1;i++){  if(a[i]=='0'&&a[i+1]=='1'){ k++; }  }
      m=0;
        if(a[n-1]=='0'&&l>=0){k++; m=1;}

        if(k==0){k=0;cout<<k<<"\n";}
        else{ k=2*k-m; cout<<k<<"\n";}


    }

    return 0;
}
