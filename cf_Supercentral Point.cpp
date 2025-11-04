#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[4],b[200][2],i,j,k,l,m,n;

    cin>>n;
    for(i=0;i<n;i++){ cin>>b[i][0]>>b[i][1]; }

    k=0;
    for(i=0;i<n;i++)
    {
        for(j=0;j<4;j++){a[j]=0;}

        for(j=0;j<n;j++)
        {
            if(b[i][0]==b[j][0]&&b[i][1]<b[j][1]){ a[0]=1; }
             if(b[i][0]==b[j][0]&&b[i][1]>b[j][1]){ a[1]=1; }
             if(b[i][0]<b[j][0]&&b[i][1]==b[j][1]){ a[2]=1; }
             if(b[i][0]>b[j][0]&&b[i][1]==b[j][1]){ a[3]=1; }

        }
        l=1;
        for(j=0;j<4;j++){ if(a[j]==0){ l=0; break;} }
        if(l){k++;}


    }
    cout<<k<<"\n";
    return 0;
}
