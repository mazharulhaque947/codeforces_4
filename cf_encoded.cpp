#include<bits/stdc++.h>
#include<string.h>

using namespace std;

int main()
{
    char a[81],b[10][11];
    int i,j,k,l,m,n;
    cin>>a;
    for(i=0;i<10;i++){ cin>>b[i];  }

    for(i=0;i<8;i++){

        for(j=0;j<10;j++){

            l=0;

            for(k=0;k<10;k++){

                if(a[10*i+k]!=b[j][k]){  l=1; break;}

            }
            if(l==0){  break;}


        }

       cout<<j;
    }
    cout<<"\n";



    return 0;
}
