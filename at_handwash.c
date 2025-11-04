#include<stdio.h>

int main()
{
    int a[100],i,j,k,l,n;
    scanf("%d %d",&n,&k);
    l=0;
    for(i=0;i<n;i++){
        scanf("%d",&j);
        k-=j;
        if(k>=0){l++;}

    }
    printf("%d\n",l);


    return 0;
}
