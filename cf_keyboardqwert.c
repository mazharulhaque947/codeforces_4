#include<stdio.h>
#include<string.h>
int main(){

char a[100]="qwertyuiopasdfghjkl;zxcvbnm,./";
char b;
char r[101];
char c,d,p;
scanf("%c",&b);
scanf("%s",r);
d=strlen(r);
//printf("%c\n",a[2]);
if(b=='R'){  for(c=0;c<d;c++) { p=0; while(a[p]!=r[c]){p++;}   printf("%c",a[p-1]); } }
else{ p=0; for(c=0;c<d;c++) { p=0; while(a[p]!=r[c]){p++;}   printf("%c",a[p+1]); }  }
printf("\n");
return 0;
}
