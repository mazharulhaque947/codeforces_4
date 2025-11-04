#include<stdio.h>

int main(){
    int a[10000],b[10000],n,i,j,k,m;
    scanf("%d",&n);
    k=m=0;
    for(i=0;i<n;i++){  scanf("%d %d",&a[i],&b[i]); k=k+a[i]; m=m+b[i]; }
    j=0;
    if(n-m<m){m=n-m;}
    if(n-k<k){ k=n-k;  }
    j=m+k;
    printf("%d\n",j);
    return 0;
}