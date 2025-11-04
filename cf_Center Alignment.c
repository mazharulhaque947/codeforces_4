#include<stdio.h>
#include<string.h>

int main()
{   int i,j,k,m,n,l;
    char a[10][100];
    k=0;
    for(i=0;scanf(" %[^\n]",a[i])!=EOF;i++){ if( strlen(a[i])>k ){k=strlen(a[i]);} if(i>4){break;}
     }
    l=i;

    for(i=0;i<k+2;i++){printf("*");} printf("\n");
    for(i=0;i<l;i++){
        printf("*");
        for(j=0;m=k-strlen(a[i]), j< m/2 ;j++){ printf(" ");  }

        printf("%s",a[i]);
         for(j=0;m=k-strlen(a[i]), j< m/2 +m%2  ;j++){ printf(" ");  }
        printf("*\n");
    }

    for(i=0;i<k+2;i++){printf("*");}  printf("\n");
    return 0;
}
