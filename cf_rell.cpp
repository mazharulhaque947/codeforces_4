#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[100],i,j,k,l,m,n,o,p,t,u,r;
    cin>>t;
    while(t--)
    {
        cin>>n;
        r=0;
        p=0;
        for(i=0;i<n;i++){ cin>>a[i];r+=a[i]; if(a[i]<a[p]){ p=i;} }
        l=a[1]-a[0];
        k=0;
        u=n*( n+1)/2;
        if(r%u==0){ if( l<0 ){l=-1*l;} if(a[p]<l){k=1;} r=r/u; if(r%2!=l%2){k=1;}  }
        else{ k=1; }
        l=a[1]-a[0];

        for(i=1;i<n-1;i++){ if(a[i+1]-a[i]!=l){k=1; break;} }

        if(n==2){
                p=a[0];
                r=a[1];
                if(a[1]<a[0]){p=a[1]; r=a[0]; }
             k=0;
            if(o=a[0]+a[1],o%3!=0||2*p<r){ k=1;}
            else{

              o=0;
              p=a[0];
              while(p-o>=5)
              {
                  r=(o+p)/2;
                  if(  (a[0]-r)*2== a[1]+r  ){ o=r; break; }
                  else if(  (a[0]-r)*2> a[1]+r     ){ o=r; }
                  else{ p=r; }

              }

               k=1;

            for(i=o;i<=p;i++){ if(   (a[0]-i)*2== a[1]+i ){ k=0; break;} }

      //  if(k==1){ cout<<"yyyyyyyyyyy"; }


            }


        }

        if(k==1){cout<<"NO\n";}
        else{ cout<<"YES\n"; }

    }

    return 0;
}
