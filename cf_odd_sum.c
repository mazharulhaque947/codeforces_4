#include<stdio.h>

int main()
{
    int i,j,k,l,o,p,n,m,a[1000],t;
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d",&n);
        scanf("%d",&m);
        o=p=0;
        for(i=0;i<n;i++){ scanf("%d",&a[i]); if(a[i]%2==0){ o++; }else{ p++;} }
        if(m%2==1){

            if(p<1){  printf("NO\n"); }
            else{

                p--;
                p=p/2;
                p=p*2;
                if(m-1==0){    printf("YES\n");   }
                else if(o+p>=m-1){  printf("YES\n"); }
                else{  printf("NO\n"); }


            }

        }
        else{
             if(p<1){  printf("NO\n"); }
            else{

                p--;
                p=p/2;
                p=p*2;
                if(m-1==1){ if(o<=0){ printf("NO\n");  } else{  printf("YES\n"); }  }
                else if(o+p>=m-1){  printf("YES\n"); }
                else{  printf("NO\n"); }


            }

        }

    }

    return 0;
}
