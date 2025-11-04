#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[100],b[100],c[100],d[100][2],f[100][2],i,j,k,l,m,n,t,o,p,h;
    cin>>t;

    while(t--){
        cin>>n;

        for(i=0;i<100;i++){  d[i][0]=d[i][1]=f[i][0]=f[i][1]=0;  }

        for(i=0;i<n;i++){ cin>>a[i]; b[i]=a[i];  }

        sort(b,b+n);

        l=0;
        m=0;

        for(i=0;i<n;i++){

            if(a[i]!=b[i]){

                if(m==0){ k=a[i];m++; }
                h=a[i];

                if(h!=k){ c[l]=k; l++;  }

                d[b[i]][0]++;  d[b[i]][1]= d[b[i]][1]+i%2;

                f[a[i]][0]++;  f[a[i]][1]= f[a[i]][1]+i%2;


                k=h;
            }


        }
        if(m!=0){ c[l]=k; l++; }

        h=0;

        for(i=0;i<l;i++){ if( (d[c[i]][0]!=f[c[i]][0]) ||  (d[c[i]][1]!= f[c[i]][1])  ){  h=1; break; }  }
       if(h==0){  cout<<"YES\n"; }
       else{ cout<<"NO\n";  }

    }


    return 0;
}
