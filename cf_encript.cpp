#include<bits/stdc++.h>
#include<string.h>

using namespace std;

int main()
{
    int a[2],i,j,k,n,m;
    char b[101],c[100];

    cin>>n;
    cin>>b;

    a[0]=(n+1)/2;
    c[a[0]-1]=b[0];
    a[1]=a[0];
    a[0]--;
    a[1]++;

        for(i=n-1;i>0;i--){  c[a[ i%2]-1 ]=b[n-i]; if(i%2==0){a[i%2]--;} else { a[i%2]++; }  }
   c[n]='\0';

   cout<<c<<"\n";



    return 0;
}
