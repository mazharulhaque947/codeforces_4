#include<bits/stdc++.h>
#include<string.h>
using namespace std;
int main(){
ios_base::sync_with_stdio(false); cin.tie(nullptr);
int p,s,i,j,k,n,m,lp[200],ls[200],t;
char a[201],b[201],c;
cin>>t;
while(t--)
{
cin>>a;
cin>>b;
n=strlen(a);
m=strlen(b);
if(a[0]!=b[0] || a[n-1]!=b[m-1]){ cout<<"NO\n";}
else{
k=1;
p=0;
c=a[0];
for(i=1;i<n;i++)
{
if(a[i]==c){ k++;}
else{ c= a[i]; lp[p]=k; p++;k=1;}
if(i==n-1){  lp[p]=k; p++;k=1;  }

}

if(p==0){lp[p]=1;p++;}


k=1;
s=0;
c=b[0];
for(i=1;i<m;i++)
{
if(b[i]==c){ k++;}
else{ c= b[i]; ls[s]=k; s++;k=1;}
if(i==m-1){  ls[s]=k; s++;k=1;  }



}

if(s==0){ ls[s]=1; s++;}
for(i=0;i<p;i++){ cout<<lp[i]<<"  ";}
cout<<"\n";

for(i=0;i<s;i++){ cout<<ls[i]<<"  ";}
cout<<"\n";
if(s!=p){ cout<<"NO\n";}
else{
   k=0;
  for(i=0;i<p;i++){
  if(ls[i]>2*lp[i]    ||    ls[i]<lp[i]){k=1; break;}
}
if(k==1){   cout<<"NO\n";}
else{  cout<<"YES\n";    }

}

}


}


return 0;
}
