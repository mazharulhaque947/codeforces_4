#include<bits/stdc++.h>
#include<string.h>

using namespace std;

int main()
{
    char b[3],a[100][3];
    int i,j,k,l,m,n,t;
    cin>>b;

    cin>>n;
    l=k=t=0;
    for(i=0;i<n;i++){ cin>>a[i]; if(a[i][0]==b[0]&&a[i][1]==b[1]) { t=1; } if(a[i][0]==b[1]){ k++; } if(a[i][1]==b[0]){ l++; } }
     if(t||  l>0&&k>0  ){ cout<<"YES\n"; }
     else{ cout<<"NO\n";  }
    return 0;
}

