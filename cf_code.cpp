#include<bits/stdc++.h>

using namespace std;

int main(){

char a[10];
scanf("%[^\n]",a);
int i,j,k,l,n,m;
vector<int>b(200,0);

n=strlen(a);
for(i=0;i<n;i++){

    if(a[i]<='z'&&'a'<=a[i]){ b[a[i]]++; }

}
m=0;
for(i=0;i<200;i++){m+=b[i]; }
cout<<m<<"\n";


return 0;}
