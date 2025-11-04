#include<stdio.h>

int main()
{
    int t,i,j,k,l,m,n,a[200];
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d",&n);
        scanf("%d",&m);
        for(i=0;i<n;i++){ scanf("%d",&a[i]); }
        k=0;
        j=0;
        for(i=0;i<n-1;i++){ l=a[i+1]-a[j]; if(l<0){l*=-1;} if(l>2*m){ j=i+1;k++; }  }
        printf("%d\n",k);

    }


    return 0;
}
