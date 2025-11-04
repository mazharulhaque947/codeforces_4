#include<bits/stdc++.h>
using namespace std;
long long pr(long long o){
long long p;
p=1;
while(o>0){  p*=2;o--; }
return p;
}
int main()
{
    long long o,p,i,j,k,a[50],n,m,b[100];

    cin>>n;

    for(i=0;i<32;i++){ a[i]=(pr(i+2)-1); }
    for(i=0;i<n;i++){ cin>>b[i];  for(j=0;j<32;j++){ o=b[i]/a[j]; if(o*a[j]==b[i]){ cout<<o<<"\n"; break;  }

       } }

    return 0;
}
