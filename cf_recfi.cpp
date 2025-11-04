

#include<bits/stdc++.h>

using namespace std;

int l=2;
int f[100]={1,2};
//f[0]=1;
//f[1]=2;
//l=2;
int rec( int x  );


int main(){
int i=1;
rec(10);
cout<<l<<"\n";
for(;i<10;i++){ cout<<f[i]<<" \n"; }

return 0;
}
int rec( int x  )
{

    if(x<=l){ cout<<" in ran "<<l<<"  "<<f[x-1]<<" \n"; return f[x-1]; }
    else{
         cout<<" in reeeeeeeeeeeeeeeeeec "<<l<<" \n";
        f[x-1]=rec(x-1)+rec(x-2);
        l++;

       // return f[x-1];


    }


}
