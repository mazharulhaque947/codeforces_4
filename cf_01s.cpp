#include<bits/stdc++.h>
#include<string.h>
using namespace std;

int main()
{

   int i,j,k,m,n,t;
   cin>>t;
   char a[101];

   while(t--){

    cin>>a;
    n= strlen(a);

    k=0;
    for(i=0;i<n;i++){ if(a[i]=='0'){ k++; } }

    if(n-k<k){ k=n-k; }
    if(k%2==1){cout<<"DA\n";}
    else{cout<<"NET\n";  }

   }


    return 0;
}
