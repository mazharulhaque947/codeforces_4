#include<bits/stdc++.h>
#include<string.h>

using namespace std;

int main()
{
    int i,k,l,m,n,a,b,t;
    char q[2001];
    cin>>t;

    while(t--){

        cin>>n>>a>>b;
        m=0;
        for(i=0;i<(a-b);i++){ q[i]='a'; m++; }
        for(;i<a;i++){ q[i]='a'+i-m+0+0;  }


       for(m=0;m<n;m++){  cout<<q[m%i];}



        cout<<"\n";
    }



    return 0;
}
