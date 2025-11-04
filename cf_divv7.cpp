#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[1000],b[1000],c,i,j,k,l,m,n,o,p,d[100],r,u,y,g,h,t;

    i=1;
    l=1;
    o=0;
    k=i*7;
    m=0;
    while(k<=1000){

        p=0;
        a[i-1]=k;
        while(k>0){k/=10;p++;}
          if(p==l){ }
          else{ b[o]=i-1;o++; l=p;}
          i++;
         k=i*7;

        m++;


    }

  /*  for(i=0;i<m;i++){

        cout<<a[i]<<"  ";

    }
    cout<<"\n\n";
     for(i=0;i<o;i++){

        cout<<b[i]<<"  ";

    }*/
    cin>>t;
    while(t--){
    cin>>n;
    k=n;


    p=0;

     while(k>0){k/=10;p++;}
     if(p==l){ c=m; }
     else{ c= b[p-1]; }
     if(p==1){k=0; }
     else{  k=b[p-1-1]; }
    // cout<<p<<" "<<c<<"  "<<k<<"\n";
     u=1000;
     y=0;
     for(;k<c;k++){

        r=n;
        g=0;
        h=a[k];
        while(r>0){

            if(r%10==h%10){}
            else{ g++; }
            r/=10;
            h/=10;

        }
        if(u>g){u=g; y=a[k];}

       // cout<<a[k]<<"  ";


     }
     cout<<y<<"\n";

    }


    return 0;
}
