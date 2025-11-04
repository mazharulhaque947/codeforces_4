#include<bits/stdc++.h>
using namespace std;
#define fasio ios_base::sync_with_stdio(false);cin.tie(nullptr);
#define fo(n) for(i=0;i<n;i++)
void sol();
int npr(int a){

int b,c,u;

u=0;
c=1;

while(a>=c){

    if(c==a){ break; }
   u++;

    c*=2;

}


return u;

}

int main(){
    fasio;
int t;
cin>>t;
while(t--){

    sol();
}


return 0;
}

void sol(){

    int n,m,a,b,i,j,k,l,o,p,q,w,z[10];
    cin>>n>>m>>a>>b;
    if(n==1||m==1){

        k=b;
        w=m;
        if(k==1){k=a;w=n;}
       /* l=0;
         o=1;
        while(k>=o){ if(k==o){break;} o*=2;l++; }

*/
if(w-k+1<k){ k=w-k+1; }
l=npr(k);

        cout<<l<<"\n";

    }



    else{


    z[0]=a;
    if(n-a+1<z[0]){z[0]=n-a+1;}
    z[1]=m;
    z[2]=b;
    if(m-b+1<z[2]){ z[2]=m-b+1;  }
     z[3]=n;
     for(i=0;i<4;i++){  z[i]=npr(z[i]); }
      if(z[0]+z[1]<=z[2]+z[3]){ cout<<z[0]+z[1]+1<<"\n"; }
      else{ cout<<z[2]+z[3]+1<<"\n";  }
    }


}


