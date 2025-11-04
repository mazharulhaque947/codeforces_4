#include<stdio.h>

int main(){

int i,j,k,n,a[3];

for(i=0;i<3;i++){ scanf("%d",&a[i]); }

for(i=0;i<2;i++){ for(j=i+1;j<3;j++){  if(a[i]>a[j]){    k=a[i]; a[i]=a[j]; a[j]=k;  } } }

if(a[0]+a[1]>a[2]){ printf("0\n"); }
else{    printf("%d \n",a[2]+1-a[0]-a[1]);        }

return 0;
}
