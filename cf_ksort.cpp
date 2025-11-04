#include<bits/stdc++.h>

using namespace std;

int main()
{
    int t,i,j,k,l,m,n,a[100],b[100],s,p;
    cin>>t;
    while(t--)
    {
        cin>>n;
        l=0;
        m=0;
        for(i=0;i<n;i++){cin>>a[i];if(a[l]>a[i]){ b[m]=a[l]-a[i] ; m++;  } else{l=i; } }
        for(i=0;i<m-1;i++){l=i; for(j=i+1;j<m;j++){ if(b[j]<b[l]){l=j;}    } s=b[l]; b[l]=b[i]; b[i]=s;   }

        s=0;
        p=0;

        for(i=0;i<m;i++){ s=s+(b[i]-p)*(m+1-i); p=b[i];    }
        cout<<s<<"\n";

    }

    return 0;
}
