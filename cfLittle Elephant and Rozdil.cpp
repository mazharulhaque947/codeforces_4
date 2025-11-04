#include<bits/stdc++.h>

using namespace std;

int main()
{

    map<int ,int>m;
    int i,j,k,n,a[100],o;
    cin>>n;
   j=0;
    for(i=0;i<n;i++){ cin>>a[i]; if(a[i]<a[j]){ j=i; }m[a[i]]++; }
    o=j;
    k=-1;
    j=0;
    for(auto x: m){
        if(x.second==1){k=x.first;}
        j++;
        if(j>=1){break;}
    }
    if(k==-1){cout<<"Still Rozdil\n";}
    else{ cout<<o+1<<"\n";  }



}
