#include<stdio.h>

int main()
{
    int t,i,j,k,m,n,l,o,p,s;

    scanf("%d",&t);
    while(t--)
    {

       scanf("%d %d %d",&o,&p,&k);

        s=0;
        l=0;
        while(1)
        {
            s=s+o;
            l=0;
           if(s>=k+1){ break;}

           s=s+p;
            l=1;
           if(s>=k+1){ break;}

           s=s+p;
            l=1;
           if(s>=k+1){ break;}
           s=s+o;
            l=0;
           if(s>=k+1){ break;}


        }

        if(l==0){ printf("NO\n");  }
         else{ printf("YES\n");  }

    }


    return 0;
}
