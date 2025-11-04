#include<bits/stdc++.h>
using namespace std;
int main(){
int i,j,a[10],l,k,n,t;
cin>>t;
while(t--){
    cin>>n;
    l=0;
    k=n;
    while(k>0){a[l]=k%10; k=k/10;l++; }
    if(l>=3){ if(a[l-1]==1&&a[l-2]==0&&((a[l-3]>=2&&l==3)||( a[l-3]>=1 &&l>=4  ))){cout<<"yes\n";} else{cout<<"no\n";} }
    else{cout<<"no\n";}

}
return 0;}
