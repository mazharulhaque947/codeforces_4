#include<bits/stdc++.h>

using namespace std;

int main()
{
    int t,a[100],b[100],i,j,k,l,n,m,c,u[1000],v[1000];
    cin>>t;
    while(t--){

        cin>>n;
        for(i=0;i<n;i++){cin>>a[i];}
        for(i=0;i<n;i++){cin>>b[i];}
        l=0;
        for(i=0;i<n;i++){
            c=0;
            for(j=0;j<n-1;j++){  if(a[j+1]%2==0){ u[l]=1; v[l]=j+1; l++; m=a[j+1]; a[j+1]=a[j]; a[j]=m; c=1; }  }
            if(c==0){break;}
        }

         for(i=0;i<n;i++){
            c=0;
            for(j=0;j<n-1;j++){  if(b[j+1]%2==1){ u[l]=2; v[l]=j+1; l++; m=b[j+1]; b[j+1]=b[j]; b[j]=m; c=1; }  }
            if(c==0){break;}
        }

         for(i=0;i<n;i++){
          if(a[i]%2==0){  u[l]=3; v[l]=i+1; l++; m=b[i]; b[i]=a[i]; a[i]=m;  }
        }

        for(i=0;i<n;i++){
            c=0;
            for(j=0;j<n-1;j++){  if(a[j+1]<a[j]){ u[l]=1; v[l]=j+1; l++; m=a[j+1]; a[j+1]=a[j]; a[j]=m; c=1; }  }
            if(c==0){break;}
        }

         for(i=0;i<n;i++){
            c=0;
            for(j=0;j<n-1;j++){  if(b[j+1]<b[j]){ u[l]=2; v[l]=j+1; l++; m=b[j+1]; b[j+1]=b[j]; b[j]=m; c=1; }  }
            if(c==0){break;}
        }


        cout<<l<<"\n";
        for(i=0;i<l;i++)
        {
          cout<<u[i]<<" "<<v[i]<<"\n";

        }


    }

    return 0;
}
