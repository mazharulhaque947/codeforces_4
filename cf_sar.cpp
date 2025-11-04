#include<bits/stdc++.h>
#include<string.h>
using namespace std;

int main()
{

int m,n,l,k,o,p,h,j,i,a[10],c[10],d[10],u[10],b[10]={1,0,2,3,4,5,6,7,8,9};

char x[10],y[10];
cin>>x;
cin>>y;
if(strlen(x)!=strlen(y)){ cout<<"WRONG_ANSWER\n"; return 0; }


p=strlen(x);n=m=0;
for(i=0;i<p;i++){n=n*10+x[i]-48; m=m*10+y[i]-48;   }

//cin>>n;
//cin>>m;
for(i=0;i<10;i++){a[i]=c[i]=d[i]=u[i]=0;}

o=m;
p=n;
l=k=0;
while(o>0){ a[l]=o%10;d[a[l]]++; o/=10;l++; }
while(p>0){ c[k]=p%10;u[c[k]]++; p/=10;k++; }
if(l!=k){ cout<<"WRONG_ANSWER\n"; return 0;  }
o=0;

for(i=0;i<10;i++){ if(d[i]!=u[i]){  o=1; break;} }
if(1==o||l==0){ cout<<"WRONG_ANSWER\n"; return 0;  }

p=a[0];
for(j=0;j<10;j++){ if(b[j]==p){h=j; break;}    }

for(i=0;i<l;i++){ if(a[i]==p){ }
 else{ p=a[i]; for(j=0;j<10;j++){ if(b[j]==p){j=j; break;}    }
  if(h<j){o=1; break;} else{ h=j; }


    }  


 }

if(1==o){ cout<<"WRONG_ANSWER\n"; return 0;  }
cout<<"OK\n";

return 0;
}