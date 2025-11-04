#include<bits/stdc++.h>

using namespace std;

int main(){
char a[20][21],b[5]="vika"
;
int i,j,k,l,n,m,t;
cin>>t;
while(t--){
cin>>n>>m;

for(i=0;i<n;i++){ cin>>a[i]; }
l=0;

for(i=0;i<m;i++){
        if(l==4){break;}

    for(j=0;j<n;j++){

        if(a[j][i]==b[l]){ l++; break;}

    }


}
if(l==4){cout<<"YES\n";}
else{ cout<<"NO\n"; }

}
return 0;
}
