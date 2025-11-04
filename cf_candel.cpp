
#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a,b,n,m;
    cin>>a>>b;

    m=a;
    while(m>=0){

        m-=b;
        if(m<0){break;}
        m++;
        a++;



    }

    cout<<a<<"\n";

    return 0;
}
