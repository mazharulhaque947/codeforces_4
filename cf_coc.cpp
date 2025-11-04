#include<bits/stdc++.h>

using namespace std;
int main()
{
int a[100],b[100],c[100],k,l,m,i,n,q,w,s,o,p;
cin>>n;
s=0;
for(i=0;i<n;i++){  cin>>a[i];s+=a[i];  }

s=s/2 + s%2;
k=l=o=p=0;
q=w=s;
for(i=0;i<s;i++) { 
if(q>0){ q-=a[i]; b[k]=i;o+=a[i]; k++; }
if(w>0){  w-=a[n-1-i]; c[l]=n-1-i;p+=a[i]; l++;  }
 }

if(c[l-1]==b[k-1]){ if(p-c[l-2]<o-b[k-1]){ l--;  }else{k--;} }
cout<<k<<" "<<l<<"\n";
return 0;
}