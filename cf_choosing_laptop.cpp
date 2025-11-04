#include<bits/stdc++.h>

using namespace std;

int main()
{

   int a[1000][5],i,j,k,l,n;
   cin>>n;

   for(i=0;i<n;i++){ cin>>a[i][0]>>a[i][1]>>a[i][2]>>a[i][3]; a[i][4]=0;}
   for(i=0;i<n;i++){
    for(j=0;j<n;j++){

        if( a[i][0]<a[j][0] && a[i][1]<a[j][1] && a[i][2]<a[j][2]  ){ a[i][4]=1;}

    }


   }

   //for(i=0;i<n;i++){  cout<<a[i][4]<<"   "; }
   k=0;l=0;
   for(i=0;i<n;i++){ if(  l==0){ if(a[i][4]==0){ k=i; l++;}}
   else{    if(a[i][3]<a[k][3]&&a[i][4]==0){ k=i;}}

   }

   cout<<k+1<<"\n";

    return 0;
}
