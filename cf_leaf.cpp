#include<bits/stdc++.h>
#include<string.h>

using namespace std;

int main()
{
    char a[100][101],b[100][101],c[101],d[101];
    int i,j,k,l,t,n;
    cin>>n;
    l=0;

    for(i=0;i<n;i++){

        cin>>c>>d;
        k=0;
        for(j=0;j<l;j++){

            if(strcmp( a[j],c )==0&& 0==strcmp(b[j],d)){ k=1; break;  }

        }
        if(k){    }
        else{ strcat(a[l],c); strcat(b[l],d); l++;  }


    }

    cout<<l<<"\n";

    return 0;
}
