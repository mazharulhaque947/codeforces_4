#include<bits/stdc++.h>

using namespace std;

int main()
{

    vector<char>a;
    int c[10],i,k,j,l,u;
    char w;
    cin>>u;

    for(int q=0;q<=1000;q++)
    {

    k=q;
    l=0;
    while(1){


        c[l]=k%10;
        // cout<<c[l]<<"\n";
        k=k/10;
        l++;
         if(k==0){break;}



    }
    for(i=0;i<l;i++){  //cout<<c[l-1-i];

    w=c[l-1-i]+48;a.push_back(w); }

}

  //  char b;

    cout<<a[u];


    return 0;
}
