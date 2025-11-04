#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[200],b[200],i,j,k,l,m,n,t,s;
    cin>>t;
    while(t--)
    {
        cin>>n;
        k=0;
        l=0;
        for(i=0;i<n;i++){ cin>>a[i]; if(a[i]!=a[k]){ b[l]=a[k]; k=i; l++;  } if(i==n-1){ b[l]=a[k]; k=i; l++;  }  }

        k=b[0];
        m=0;
        s=0;
        for(i=0;i<l;i++){
           // cout<<b[i]<<" ";
            j=b[i];
            if(j==k+1){ m++;  }
            else{  s=s+(m+1)/2; m=0;  m=1;  }
            if(i==l-1){  s=s+((m+1)/2);  }
             k=b[i];

        }
        cout<<s<<"\n";


    }

    return 0;
}
