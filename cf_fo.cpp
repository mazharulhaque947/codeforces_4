#include<bits/stdc++.h>

using namespace std;
 #include<string.h>

 int main()
 {

     char a[100][201],b[101],c[101];
     int i,j,k,m,n;
    cin>>n;
    cin>>a[0];
    strcat(b,a[0]);
    m=1;
    j=0;
    for(i=1;i<n;i++){ cin>>a[i]; if(strcmp(a[i],b)){ if(j==0){strcat(c,a[i]); j++;}} else{ m++; } }
    k=n-m;
    if(m>k){ cout<<b; }
    else{ cout<<c; }
     return 0;
 }
