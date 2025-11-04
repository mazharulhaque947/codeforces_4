#include<bits/stdc++.h>

using namespace std;
int main()
{

    int l,k,i,j,a[50],b[50],n,t;
    cin>>t;
    while(t--)
    {
        cin>>n>>k;
        l=j=0;
        for(i=0;i<n;i++){ cin>>a[i]>>b[i]; if(a[i]==k){l++;} if(b[i]==k){j++;} }

        if(l>=1&&j>=1){  cout<<"YES\n"; }
        else{ cout<<"NO\n"; }
    }


    return 0;


}
