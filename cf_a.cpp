#include<bits/stdc++.h>

using namespace std;
int co(const void *a, const void *b)
{
return (*(int*)a-*(int*)b);
}
int main()
{
int c[100],s,t,a[100],b[100],i,j,h,k,l,o,p,n,m;
cin>>t;
while(t--){
cin>>n>>k>>o;
for(i=0;i<n;i++){ cin>>a[i];}
qsort(a,n,sizeof(int),co);

//for( int w:a){ cout<<w<<"\n";}

b[0]=a[0];
for(i=1;i<n;i++){b[i]=b[i-1]+a[i];}
//if(k>n){cout<<"0\n";}
//for(i=0;i<n;i++){ cout<<i<<"  b "<<b[i]<<"\n";}

l=0;
while(k>=0){
s=b[n-1-k];
h=n-k;
if(k>=n){ c[l]=0;}
else{
if(h>o)
{
//cout<<"innn p"<<"  "<<p<<"\n";
if(n-(1+o+k)>=0){ p= b[n-(1+o+k)]; }else{p=0;}
p=p-b[n-1-k];
c[l]=s+2*p;
}
else{
c[l]=-1*s;
}
}
l++;
k--;
}
//cout<<"    lllllllllllll             "<<l<<"\n";
//for(i=0;i<l;i++){  cout<<"ccc  "<<i<<"  "<<c[i]<<"\n";}
p=c[0];
for(i=0;i<l;i++){  if(p<c[i]){p=c[i];}}
cout<<p<<"\n";

}
return 0;
}
