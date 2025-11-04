#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[100],q[200],b[100],c[100],i,j,k,l,n,t,s,p;

    cin>>t;

    while(t--)
    {
        cin>>n;
        l=0;
        k=0;
        for(i=0;i<n;i++){ cin>>a[i];
        if(a[l]!=a[i]){ c[k]=l; k++;  }
        b[i]=k;
        l=i;

         }
         c[k]=l; k++;


        for(i=0;i<k;i++){  cout<<c[i]<<" ";  } cout<<"\n";

        for(i=0;i<n;i++){  cout<<b[i]<<" ";  } cout<<"\n";

cin>>p;
for(i=0;i<p;i++){ cin>>q[i*2]>>q[2*i+1]; }
for(i=0;i<p;i++){

    if(b[q[i*2]-1]!=b[ q[2*i+1]-1 ]){ cout<<c[b[q[2*i]-1]]+1<<" "<<c[b[q[2*i]-1]]+2<<"\n"; }
    else{ cout<<"-1 -1"<<"\n"; }


}
    }


    return 0;
}
