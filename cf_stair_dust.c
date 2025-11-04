#include<stdio.h>

int main()
{
   int a[3000],i,j,k,l,t,n,m;
    scanf("%d",&n);
    scanf("%d",&m);
    for(i=0;i<m;i++){ scanf("%d",&a[i]);  }
    for(i=0;i<m-1;i++){l=i;for(j=i+1;j<m;j++){ if(a[l]>a[j]){ l=j; }  }  t=a[l]; a[l]=a[i]; a[i]=t;}
   // for(i=0;i<m;i++){  printf("%d ",a[i]);  }
    if(a[0]==1||a[m-1]==n){ printf("NO\n"); }
    else{
        t=0;
        for(i=0;i<m-1;i++){ if(a[i+1]-a[i]==1){t++;} else{t=0;}  if(t==2){  t=-1; break;}  }
        if(t==-1){ printf("NO\n");   }
        else{  printf("YES\n");  }
    }
    return 0;
}
