#include<stdio.h>

int main()
{
    int t1,t2,p1,p2,p3,n,i,j,k,l,o,p,a[100],b[100],c[100],d[100],s;
    scanf("%d %d %d %d %d %d",&n,&p1,&p2,&p3,&t1,&t2);
    o=0;
    s=0;
    for(i=0;i<n;i++){ scanf("%d %d",&a[i],&b[i]); c[i]=b[i]-a[i]; s+=c[i]*p1;  }
    for(i=0;i<n-1;i++){  d[i]=a[i+1]-b[i];
      if(d[i]>=t1){
        o=0;
        o=d[i]-t1;
         s+=p1*t1;
        if(o>=t2){
            s+=t2*p2;
            o=o-t2;
            s+=o*p3;

        }
        else{

           s+=o*p2;

        }



      }
      else{

        s+=d[i]*p1;
      }


    }
    printf("%d\n",s);
    return 0;
}
