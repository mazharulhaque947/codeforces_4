#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n,m,i,j,k,l,o,p;
    l=0;
    cin>>n>>m;
    for(i=0;i<n;i++){
        if(i%2==0){

            for(j=0;j<m;j++){cout<<"#";}

        }
        else{

            if(l==0){

                for(j=0;j<m-1;j++){cout<<".";}
                cout<<"#";

            }
            else{

                 cout<<"#";
                for(j=0;j<m-1;j++){cout<<".";}





            }
            l=1-l;


        }



     cout<<"\n";
    }

    return 0;
}
