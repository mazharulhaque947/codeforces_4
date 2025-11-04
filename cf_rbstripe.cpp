#include<bits/stdc++.h>
#include<string.h>

using namespace std;

int main()
{

    int i,j,k,m,n,t;
    char a[8][9];

    cin>>t;

    while(t--)
    {
        for(i=0;i<8;i++){
        cin>>a[i];
        }
        k=0;
        for(i=0;i<8;i++){
            k=0;

            for(j=0;j<8;j++){ if(a[i][j]!='R'){ k=0; break; } else if(a[i][j]=='R'){ k++;}  }
            if(k==8){ k=-1; break; }

        }

        if(k==-1){ cout<<"R\n"; }
        else{  cout<<"B\n"; }

    }


    return 0;
}
