#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[100],i,j,k,l,n,m,b[100];
    cin>>n;
    for(i=0;i<n;i++){cin>>a[i];}
    if(n==1){cout<<"YES\n"; return 0;}
    l=0;
    if(a[1]>a[0]){l=1;}
    else if(a[1]<a[0]){l=-1;}

    m=0;
    for(i=0;i<n-1;i++){

         k=0;
    if(a[i+1]>a[i]){k=1;}
    else if(a[i+1]<a[i]){k=-1;}
     if(l==k){}
     else{ b[m]=l; l=k;m++; }
     if(i==n-2){  b[m]=l; m++; }

    }
    if(m==3){
        if(b[0]==1&&b[1]==0&&b[2]==-1){cout<<"YES\n";}
        else{ cout<<"NO\n";  }
    }
    else if(m==2){
        if((b[0]==1&&b[1]==-1)||(b[0]==1&&b[1]==0)||(b[0]==0&&b[1]==-1)){cout<<"YES\n";}
        else{ cout<<"NO\n";  }

    }
    else if(m==1){  {cout<<"YES\n";}}
    else{  cout<<"NO\n";  }

    return 0;
}
