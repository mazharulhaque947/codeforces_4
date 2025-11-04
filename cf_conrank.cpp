#include<bits/stdc++.h>

using namespace std ;

int main(){
int n,a[10000],l,p,k,i;
l=0;
cin>>n;
//cin>>a[0];

for(i=0;i<n;i++){ cin>>a[i];  }
p=k=a[0];


for(i=1;i<n;i++){ if(a[i]<p){p=a[i]; l++;}else if(a[i]>k){ k=a[i]; l++;  }  }
cout<<l<<"\n";
return 0;
}
