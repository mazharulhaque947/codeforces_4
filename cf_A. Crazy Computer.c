#include<stdio.h>

int main()
{
    int a[100],i,k,l,n,j,c;
    scanf("%d %d",&n,&c);
    for(i=0;i<n;i++){  scanf("%d",&a[i]);    }
    k=1;
    for(i=1;i<n;i++){  if(a[i]-a[i-1]>c){ k=1;  }  else{  k++; } }
    printf("%d\n",k);

    return 0;
}
