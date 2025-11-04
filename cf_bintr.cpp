#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t,a,n,m,i,j;
    string b;
    cin>>t;
    while(t--){
        cin>>n;
        cin>>b;
        a=0;
        m=0;
        for(i=0;i<n;i++){
            if(b[m]==b[i]){  }
            else{ m=i; a++; }
            if(i==n-1){  }

        }

        if(a>=2){ j=n+a; if(b[0]=='1'){j--;}  }
       else if(a==1){ j=n+a;}
       else{  j=n; if(b[0]=='1'){ j++;} }

       cout<<j<<"\n";
    }


    return 0;
}
