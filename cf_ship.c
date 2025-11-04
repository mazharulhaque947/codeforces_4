#include<stdio.h>
#include<string.h>

int main()
{
int a[4][101],i,j,k,n,m;
char b[100][11],c[12];
scanf("%d",&n);
a[0][0]=a[1][0]=a[2][0]=a[3][0]=0;

for(i=0;i<n;i++){
scanf("%s %s",b[i],c);
//printf("  \n  %s   %s",b[i],c);
if(!strcmp(c,"rat")){ a[0][0]++;a[0][ a[0][0] ]=i;  }
else if(!strcmp(c,"woman")||!strcmp(c,"child")){ a[1][0]++;a[1][ a[1][0] ]=i;}
else if(!strcmp(c,"man")){  a[2][0]++;a[2][ a[2][0] ]=i;  }
else{   a[3][0]++;a[3][ a[3][0] ]=i; }

}
for(i=0;i<4;i++)
{//  printf("  a[i]0 %d \n",a[i][0]);
//for(j=1;j<=a[i][0];j++){  printf("i %d j %d val %d \n",i,j,a[i][j]); }

}

for(i=0;i<4;i++)
{
for(j=1;j<=a[i][0];j++){  printf("%s \n",b[a[i][j]]); }

}
return 0;
}
