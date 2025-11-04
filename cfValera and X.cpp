#include<bits/stdc++.h>
#include<string.h>
using namespace std;
int main()
{
    int i,j,k,l,m,n;
    char a[300][301];
    cin>>n;



    for(i=0;i<n;i++){cin>>a[i];}
    k=a[0][0];
    l=a[0][1];
    m=0;

    for(i=0;i<n;i++){

        for(j=0;j<n;j++){
            if(i==j||n-i-1==j){ if(a[i][j]!=k){m=1; break;} }
            else{  if(a[i][j]!=l){m=1; break;} }


        }


    }
    if(m){cout<<"NO\n";}
    else{  cout<<"YES\n"; }

    return 0;
}
