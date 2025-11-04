#include<bits/stdc++.h>

using namespace std;
long long ggg(long long u, long long v){
long long c;
if(u>v){ c=u; u=v; v=c;  }
c=1;
while(1){


    c=u;
    u=v%u;
    v=c;
    if(u==0){break;}


}

return v;
}
int main()
{
    long long a,b,c,t;
    cin>>t;

    while(t--){
    cin>>a>>b>>c;
    if(a==b|| a<c&&b<c || a/ggg(a,b)<=c&&b/ggg(a,b)<=c ){cout<<"1\n";}
    else{ cout<<"2\n";  }
    }
    return 0;
}
