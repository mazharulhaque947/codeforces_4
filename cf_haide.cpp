#include<bits/stdc++.h>
#include<string.h>

using namespace std;

int main(){
int i,j,k,m,n,l;

char b[6]="heidi";
//cout<<b[2];
k=0;
char v[1001];
cin>>v;
n=strlen(v);
l=0;
for(i=0;i<n;i++){
        if(l==5){  break;}
   if(b[l]==v[i]){ l++; k++; }


}
if(k==5){cout<<"YES\n"; }
else{  cout<<"NO\n";    }
return 0;
}
