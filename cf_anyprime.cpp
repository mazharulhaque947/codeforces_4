#include<bits/stdc++.h>

using namespace std;

int main()
{
    int i,j,k,l,m,n,q,u,v,r,c,w;
    //cin>>m;
    m=1000;
    vector<int>a(m,0);
    vector<int>b(m,0);
    a[0]=1;

    for(i=2;i<=sqrt(m);i++){ if(a[i-1]==0){ for(j=i*i;j<=m;j+=i){ a[j-1]=1; }  } }

    for( int u:a){

        cout<<u;
    }
    b[0]=1-a[0];
    for(i=1;i<m;i++){ b[i]=b[i-1]+1-a[i];  }
   /* cout<<"\n";
     for( int u:b){

        cout<<u;
    }
    */
    cin>>q>>u>>k;
    w=b[q-1]-1+a[q-1];
    m=-w+b[u-1];
   // cout<<m;
    if(m>=k){
        c=1;
        v=k;
        w=b[q-1]-1+a[q-1];
        m=b[q+v-1]-w;
       // cout<<"is start"<<m<<"\n";

        while(m<k){
//cout<<"hhhhuuuuuuuuuuuuh";
//cout<<"is increasing    start v="<<v<<"\n";
            v++;
            w=b[q-1]-1+a[q-1];
            m=b[q+v-1]-w;
//cout<<"is increasing  end  start v= m"<<v<<"  "<<m<<"\n";

        }

        while(1){
          c=0;
         // cout<<"wwwwwww";
          for(i=0;i<=u-q+1-v;i++){
//cout<<i<<"\n";
//cout<<q-1+i<<" "<<b[q-1+i]<<" "<<q-1+i<<" "<<"\n";
             w=b[q-1+i]-1+a[q-1+i];
             //cout<<q+v-1+i<<"\n";
            m=b[q+v-2+i]-w;
            //cout<<m<<"\n";

            if(m<k){ c=1; break; }

          }

            if(c==0){break;}
            c=1;
            v++;


        }





    cout<<v<<"\n";

    }
    else{cout<<"-1\n";}



    return 0;
}
