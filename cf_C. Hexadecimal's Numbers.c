#include<stdio.h>

int main()
{
    int n,i,j,k,l,m,a[10];
    scanf("%d",&n);
    k=0;
    for(i=1;i<=n;i++){

      m=i;
      l=0;
      while(m){

        j=m%10;
        if(j>1){ l=1; break; }
        m=m/10;

      }
      if(l==0){ k++;}



    }
    printf("%d\n",k);

    return 0;
}
