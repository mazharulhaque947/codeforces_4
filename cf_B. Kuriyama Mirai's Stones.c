#include<stdio.h>

int co(const void *a ,const void *b)
{
     return ( +*(int*)a-*(int*)b );
}

int main()
{
    int a[100000],b[100000],i,j,k,n,m,c[100000][3],s,nn;
    scanf("%d",&n);
    s=0;
    for(i=0;i<n;i++){ scanf("%d",&a[i]);b[i]=a[i];s+=a[i];a[i]=s;   }
    qsort(a,n,sizeof(int),co);
    s=0;
    for(i=0;i<n;i++){ s+=b[i];b[i]=s;   }
    scanf("%d",&m);
    for(i=0;i<m;i++){ scanf("%d",&c[i][0]); scanf("%d",&c[i][1]); scanf("%d",&c[i][2]); }
    for(i=0;i<m;i++){

        nn=0;
        if(c[i][0]==1){

           // for(j=c[i][1]-1; j<c[i][2];j++){ nn=nn+b[j]; }

           if(c[i][1]==1){   nn=a[c[i][2]-1]; printf("%d\n",nn)  ;  }
            else{      nn=a[c[i][2]-1]-a[ c[i][1]-2 ]; printf("%d\n",nn)  ;      }

        }
        else{

             //for(j=c[i][1]-1; j<c[i][2];j++){ nn=nn+a[j]; }
             if(c[i][1]==1){   nn=b[c[i][2]-1]; printf("%d\n",nn)  ;  }
            else{      nn=b[c[i][2]-1]-b[ c[i][1]-2 ]; printf("%d\n",nn)  ;      }

        }

      // printf("%lld\n",nn);

    }
    return 0;
}
