#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[100],b[100],i,j,k,l,m,n;
    cin>>n;

    l=m=k=0;

    for(i=0;i<n;i++){ cin>>a[i];  if(a[i]==a[l]){ m++; }
    else{ b[k]=m; l=i; k++; m=1;}
    if(i==n-1){ b[k]=m; k++; }

     }
     m=0;
     if(k%2==0){
            l=0;
       if(a[0]==0){l=1;}
     for(;l<k;l+=2){ if(b[l]>m){ m=b[l];} }


     }
     else{
        l=1;
        if(a[0]==1){l=0; b[0]=b[0]+b[k-1]; }

     for(;l<k;l+=2){ if(b[l]>m){ m=b[l];} }


     }
    cout<<m<<"\n";

    return 0;
}
