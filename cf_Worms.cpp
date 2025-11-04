#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[100],b[100],c[100],i,k,l,j,m,n,o,p;
    cin>>n;
    l=0;
    for(i=0;i<n;i++){cin>>a[i];l+=a[i]; c[i]=l;}
    cin>>m;
    for(i=0;i<m;i++){cin>>b[i];}

    for(i=0;i<m;i++){

        l=0; p=n-1;

        while(p-l>=2){

            k=(p-l)/2;
            k+=l;
            cout<<i<<" "<<l<<" "<<p<<" "<<k<<"\n";
            if(b[i]==c[k]){ l=k; break;  }

            else if( c[k]>b[i]  ){  if(k<n-1){  if(c[k+1]>b[i]){ p=k; }  else{ p=k; } } else{ p=k; } }
            else if(c[k]<b[i]){   l=k;  }

        }
        for(j=l;j<=p;j++){ cout<<"  in forj "<<j<<"\n"; if(c[j]>=b[i]){ cout<<j+1<<"\n"; break; } }

    }

    return 0;
}
