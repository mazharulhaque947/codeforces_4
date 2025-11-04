#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[100],i,j,k,l,o,p,m,n,x,y,u,v,s,t,q,c;
    char b[101];
    cin>>t;
    while(t--)
    {

        cin>>n>>m>>k;
        cin>>b;
        l=0;
        y=0;
        x=b[0]-48;
        for(i=0;i<n;i++){

            q=b[i]-48;
            if(q==x){y++; }
            else{a[l]=y; y=1; l++;x=q; }
            if(i==n-1){ a[l]=y; l++;  }

        }
        i=0;
        if(b[0]==49){i++; }
        x=0;
       for(;i<l;i+=2){  s=0; while(a[i]>=m){ a[i]-=(m-1+k); s++; }x+=s;  }
        cout<<x<<"\n";

    }





    return 0;
}

