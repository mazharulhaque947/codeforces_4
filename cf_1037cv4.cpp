
#include<bits/stdc++.h>

using namespace std;


void mm(int a[],int l, int k){

 int b[100],i,j,o,p,q,r;
 if(k-l<=0){ //printf("no need\n");
   }
 else{
//
    o=l+(k-l)/2;
//printf("l= %d  k= %d  o=%d\n",l,k,o);
    mm(a,l,o);mm(a,o+1,k);

    i=l; j=o+1;

    for(p=0;p<(k-l+1);p++){

        if(i>=o+1){b[p]=a[j];j++;}
       else if(j>=k+1){ b[p]=a[i];i++; }
        else{
            if(a[i]<=a[j]){ b[p]=a[i]; i++; }

            else{ b[p]=a[j]; j++;  }
        }

    }
     for(p=0;p<(k-l+1);p++){ a[p+l]=b[p];}


 }


}

int main(){
int a[100],b[100],n,k,l,i,j,o,p,t,s,m;

cin>>t;
while(t--){

    cin>>n>>k;
    for(i=0;i<n;i++){cin>>a[i];}
    k=a[k-1];
    //sort(a,a+n);
    mm(a,0,n-1);
//for(i=0;i<n;i++){cout<<"  "<<a[i];} cout<<"\n";
    l=0; p=n-1;
    while( p-l>=2 ){

        o=l+(p-l)/2;
        if(a[o]==k){ l=o; break;}
        else if( a[o]<k ){ l=o; }
        else if( a[o]>k ){ p=o; }

    }
    for(i=l;i<=p;i++){  if(a[i]==k){ o=i; break; } }

    l=0;
    m=a[o];
    for(i=o;i<n;i++){
        if(a[i]!=m){  b[l]=m; l++; m=a[i]; }
       if(i==n-1){ b[l]=m;  l++; }

    }
    s=0;
    p=0;
    for(i=0;i<l-1;i++){ s+=(b[i+1]-b[i]); if(s>b[i]){ p=1; break; } }

     if(p==0){cout<<"YES\n";}
     else{  cout<<"NO\n"; }


}


return 0;}
