#include<bits/stdc++.h>
#include<string.h>
using namespace std;

int main()
{
    int t,i,j,k,m,l,n,o,p,a[100];
    char b[101];
    cin>>t;
    while(t--){

        cin>>b;
        n=strlen(b);


        m=b[0]-97;
        l=0;

        for(i=0;i<n;i++){
          o=b[i]-97;

          if(o!=m){

            l++;
            m=o;


          }
          if(i==n-1){ l++;  }

        }
        if(l%2==1){  cout<<b<<"\n"; }
        else{ o=b[n-1]-97; b[n-1]=97+(1-o);cout<<b<<"\n";   }

    }
    return 0;
}
