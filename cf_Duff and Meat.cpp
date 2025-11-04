#include<bits/stdc++.h>

using namespace std;

int main()
{

    int i,j,k,s,p,a[100],b[100],n;

    s=0;
    cin>>n;
    p=k=0;
    for(i=0;i<n;i++){ cin>>a[i]>>b[i]; }
    for(i=0;i<n;i++){

        if(b[i]>=b[k]){
        p=p+a[i];

        }
        else{  s=s+p*b[k]; k=i; p=a[i]; }

        if(i==n-1){  s=s+p*b[k];   }


    }
    cout<<s<<"\n";

    return 0;
}
