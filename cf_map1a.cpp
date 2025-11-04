#include<bits/stdc++.h>
#include<string.h>

using namespace std;

int co(const void *a ,const void *b){

    return ( *(int*)a-*(int*)b );
}

int main(){

int a[200],b[200],i,j,k,l,o,p,n,t,mq;


cin>>t;
while(t--){

 cin>>n;
 for(i=0;i<n;i++){ cin>>a[i]; }
 cin>>mq;

  while(mq--){
        unordered_map<char,int>m;
unordered_map<char,int>x;
    char c[201];
    cin>>c;
    o=strlen(c);

    if(n!=o){cout<<"NO\n";}
    else{
        l=0;
        for(i=0;i<n;i++){
            x[c[i]]++;
            if(x[c[i]]>1){

               if(m[c[i]]!= a[i]){l=1;break;}
            }
            else{  m[c[i]]=a[i]; //cout<<"m with a"<<c[i]<<a[i]<<"\n";
            }

        }
        if(l==1){ cout<<"NO\n"; }
        else{
        p=0;
        //cout<<"mmmmmmmmmmmm\n";
        for( auto q:m){
             //   cout<<q.second<<" ";
            b[p]=q.second;
            p++;

        }
      // cout<<"\n";
        qsort(b,p,sizeof(int),co);
        k=0;
        for(i=0;i<p-1;i++){
            if(b[i]==b[i+1]){ k=1; break; }
        }
        if(k==0){cout<<"YES\n";}
        else{ cout<<"NO\n"; }
        }




        }




  }



}

return 0;
}
