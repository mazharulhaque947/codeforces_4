#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    int a[3],i,j,k,l,m,n,t,b[3];
    cin>>t;
    while(t--){

        cin>>a[0]>>a[1]>>a[2];
        k=0;
        for(i=0;i<3;i++){ if(a[i]>0){k++;a[i]--;} }
       // for(i=0;i<2;i++){  for(j=1+i;j<3;j++){  if(a[i]>0&&a[j]>0){k++;a[i]--;a[j]--;}  } }
        for(i=0;i<3;i++){b[i]=a[i];}
        for(i=0;i<2;i++){  for(j=1+i;j<3;j++){  if(b[i]>b[j]){ m=b[j]; b[j]=b[i]; b[i]=m; }  } }
       // cout<<b[0]<<b[1]<<b[2];
        if(b[0]>2){  k+=4;a[0]-=2;a[1]-=2;a[2]-=2;   }
        else if(   b[0]>1 ){ k+=3;   }
         //else if(   b[1]==1 ){ k+=1;   }
         else if(   b[0]==1&&b[2]>1 ){ k+=2;   }
         else if(b[0]==0&&b[1]>0){ k+=1; }
        // else if(b[0]>1){k+=1;}
         else if(b[1]>0){ k+=1; }
         else if(b[1]==0){  k+=0; }
        //if(a[0]>1&&a[1]>1&&a[2]>1){ k+=3;a[0]-=2;a[1]-=2;a[2]-=2; }


       // if(a[0]>0&&a[1]>0&&a[2]>0){  k++; }
        cout<<k<<"\n";
    }


    return 0;
}
