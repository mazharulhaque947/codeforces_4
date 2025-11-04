#include<bits/stdc++.h>

using namespace std;

int main()
{
    int i,j,k,l,n,m,s,a[100],b[100],c[100],d[100],t,o,p,q,w;
    cin>>t;

    while(t--){

        cin>>n>>m>>k;

        for(i=0;i<=k;i++){ c[i]=d[i]=0; }
        p=o=q=w=0;

        for(i=0;i<n;i++){ cin>>a[i]; if(a[i]<=k){ c[a[i]]++; } }

         for(i=0;i<m;i++){ cin>>b[i]; if(b[i]<=k){ d[b[i]]++; } }

          for(i=1;i<=k;i++){ if(c[i]==0&&d[i]==0){ w++; break; }
          else if(c[i]>0&&d[i]==0){ o++; }
          else if( d[i]>0&&c[i]==0 ){ p++; }
          else { q++; }

           }

           if(w>0){ cout<<"NO\n"; }
           else{

            if(o>k/2 || p>k/2 ){ cout<<"NO\n"; }
            else { cout<<"YES\n";  }

           }

    }


    return 0;
}

