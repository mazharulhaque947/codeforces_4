#include<stdio.h>
#include<string.h>
int pq(int a,int b){ int r=1; while(b--){ r=r*2; } return r; }

int main()
{   char a[5][10]={ "Sheldon", "Leonard", "Penny", "Rajesh", "Howard"  };

    int n,m,k,l,j,i;
    scanf("%d",&n);
    for(i=1;;i=1+i){ if(n<=5*(pq(2,i)-1)){ break; } }
   // printf("%d\n",i);
    m=n-5*(pq(2,i-1)-1);
   // printf("%d\n",m);
   // m=m/(1*(i));
    for(j=1;;j++){  if(m<=pq(2,i-1)*j){break;} }

   // printf("%d\n",j);
     printf("%s\n",a[j-1]);
    return 0;
}
