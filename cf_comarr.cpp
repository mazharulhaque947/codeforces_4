#include<bits/stdc++.h>

using namespace std;

int main()
{
ios_base::sync_with_stdio(false);
    int t,i,j,k,a[26],l,b[100],n;
    cin>>t;

    while(t--)
    {
        cin>>n;
        for(i=0;i<26;i++){  a[i]=0; }
        l=0;

        for(i=0;i<n;i++){ cin>>b[i]; if( b[i]==0 ){ cout<<( (char)(l+97) ); a[l]++; l++; }
        else{

           for(j=0;j<l;j++){  if(b[i]==a[j]){  cout<<( (char)(j+97) ); a[j]++; break;  } }



        }


        }

cout<<"\n";
    }

    return 0;
}
