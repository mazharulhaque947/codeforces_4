#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[200],b[200],c[200],i,j,k,m,n,s,v;
    cin>>n;
    m=0;
    k=0;
    s=0;
    v=0;
    for(i=0;i<n-1;i++){ cin>>a[i]; k=k+a[i]; b[i]=k;c[i]=k; if(b[i]==0){ v=1; }if(b[i]>b[m]){m=i;} if(b[i]<b[s]){s=i;}  }

    if(v){  cout<<-1<<"\n"; }

    else{
    sort(c,c+n-1);
    v=0;
    for(i=1;i<n-2;i++){ if(c[i]-c[i-1]==0){v=1; break;  }  }

    s=b[s]; m=b[m];

   if(v){ cout<<-1<<"\n"; }

    else{



    if(m-s<=n-1&&m-s>=n-2 ){

        if(m-s==n-1&&s<0&& s*-1<=n-1){cout<<1-s<<" "; for(i=0;i<n-1;i++){ cout<<b[i]+1-s<<" ";  } cout<<"\n"; }
        else if( m-s==n-2&&s<0 &&s*-1<=n-2){   cout<<1-s<<" "; for(i=0;i<n-1;i++){ cout<<b[i]+1-s<<" ";  } cout<<"\n";                   }
        else if( m-s==n-2&&s>0 &&m<=n-1){   cout<<2-s<<" "; for(i=0;i<n-1;i++){ cout<<b[i]+2-s<<" ";  } cout<<"\n";}
        else {  cout<<-1<<"\n"; }
    }
     else{ cout<<-1<<"\n"; }

   }
    }
    return 0;
}
