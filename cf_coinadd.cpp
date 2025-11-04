#include<bits/stdc++.h>

using namespace std;

int main(){

long long n,i,j,k,o;
cin>>n>>k;
j=1;
if(k%n==0){ j=0; }
o=k/n;
o=o+j;
cout<<o<<"\n";

return 0;
}
