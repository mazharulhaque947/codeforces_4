#include<bits/stdc++.h>
using namespace std;

int main()


{

    int i,j,k,l,m,n;
    char a[100];
    cin>>n>>k;
   // for(i=0;i<n;i++){ cin>>a[i]; }
   cin>>a;
    for(i=0;i<n;i++){

        if(k>0&&i+1<n){ if(a[i]=='4'&&a[i+1]=='7'){ if(i%2==0){ a[i+1]='4'; } else {   a[i]='7'; }  k--;}  }

        cout<<a[i];
    }

    return 0;
}
