#include<stdio.h>

int main()
{
    int i,j,k,m,n,a[1000],b,l,y;

    scanf("%d",&n);
    y=l=0;
    for(i=0;i<n;i++){ scanf("%d",&a[i]); if(a[i]<a[l]){ l=i; }  if(a[i]>a[k]){ y=i; }}
    k=a[y]-a[l];
    for(i=0;i<n;i++){ for(j=0;j<n;j++){  if(i!=j){  b=a[i]-a[j]; if(b<0){ b=b*-1;}  if(b<=k){ k=b; m=i; y=j; }  }    }  }
    printf("%d %d\n",m+1,y+1);
    return 0;
}
