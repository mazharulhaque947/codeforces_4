#include<bits/stdc++.h>

using namespace std;

int main()
{    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int i,j,k,l,m,n,s,a[9],t;
    cin>>t;
    while(t--)
    {
        cin>>n;
        if(n<=45){
            s=0;
            l=0;
            while(s<n){
                s=s+9-l;
                l++;

            }
            m=(s-n);
            if(m==0){
                while(l>0){ cout<<(9-l+1);  l--; }
                cout<<"\n";
            }
            else{
                    s=s-(9+1-l);
                    l--;
                    cout<<n-s;
                    while(l>0){ cout<<(9-l+1);  l--; }
                    cout<<"\n";


            }




        }
        else{
            cout<<-1<<"\n";
        }



    }
    return 0;
}
