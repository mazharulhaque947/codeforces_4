#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[100],i,j,k,l[2],b[2][200],n,m,o,p,t;
    cin>>t;
    while(t--)
    {
        cin>>n;
        for(i=0;i<n;i++){ cin>>a[i]; }
         m=a[0]/1;
         l[0]=0;
        for(i=0; ;i++){
         if( (a[0]-m)%(n)==0 ){ b[0][2*l[0]]=m;  b[0][2*l[0]+1]=(a[0]-m)/(n);l[0]++;  }
            if(m==0){break;}
            m--;

        }
        p=0;
        for(i=1;i<n;i++){
            l[i%2]=0;
            for(j=0;j<l[1-i%2];j++){


                if( (i+1)*b[1-i%2][2*j]+(n-i)*b[1-i%2][2*j+1]==a[i]){
                    b[i%2][2*l[i%2]]=b[1-i%2][2*j];
                    b[i%2][2*l[i%2]+1]=b[1-i%2][2*j+1];

                     l[i%2]++;
                }


            }
            p=l[i%2];
            if(p==0){ break;}



        }
        if(p>=1){ cout<<"YES\n";}
        else{cout<<"NO\n";  }
      //  cout<<l[0];
        //cout<<"\n";
        //for(i=0;i<l[0];i++){ cout<<b[0][2*i]<<" "<<b[0][2*i+1]; cout<<"\n";}


    }

    return 0;
}
