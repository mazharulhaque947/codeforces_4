#include<bits/stdc++.h>

using namespace std;
int main()
{
    int a[20][2],i,j,k,l,m,n,s;
    cin>>n>>m;
    for(i=0;i<m;i++){   cin>>a[i][0]>>a[i][1];}


    for(i=0;i<m-1;i++){ for(j=i+1;j<n;j++){   if(a[i][1]<a[j][1]){ k=a[i][1]  ; l=a[i][0]   ; a[i][1]=a[j][1];a[j][1]=k;

    a[i][0]=a[j][0];a[j][0]=l;
     }  }  }

     s=0;
     k=0;
     l=0;
     for(i=0;i<m ;i++){

        while(a[i][0]){

            s+=a[i][1];

            a[i][0]--;
            l++;
                  if(l==n){ k=1; break; }
        }


        if(k==1){  break ;}

     }
     cout<<s<<"\n";

    return 0;
}
