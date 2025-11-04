#include<bits/stdc++.h>

using namespace std;

int main()
{
    int t,n,i,j,k,s,o,p,a[9],m;
    cin>>t;

    while(t--)
    {
        cin>>n;

        m=n;
        j=0;
        while(m>0){ m/=10; j++; }
        s=0;
        for(i=0;i<j;i++){ s=s*10+1; }
        //cout<<s<<"\n";
        m=n;
        p=j;
        i=0;
        while(p>=2){
            a[i]=0;
            while( (a[i]+1)*s<=m){a[i]++; }
            //cout<<a[i]<<"\n";
            m=m-(s*a[i]);
            i++;
            if(m==0){ break;}
            s=s/10;
            p--;
        }
      //  for(j=0;j<i;j++){ cout<<a[j]<<" "; }

        if(m==0){ cout<<"YES\n";}
        else{ cout<<"NO\n"; }



    }

    return 0;
}
