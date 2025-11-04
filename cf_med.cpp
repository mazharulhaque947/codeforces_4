#include<bits/stdc++.h>
#include<set>
using namespace std;
int co(const void *a,const void *b){
return (*(int*)a-*(int*)b);
}
int main(){

int i,t,j,k,l,m,n,a[100],b[100],d[100],s,v,q[100];
cin>>t;
while(t--){
         set<int>g;
   /* g.insert(10);
    g.insert(2);
    cout<<*g.find(10);
     m=distance(g.begin(),g.find(10));
     cout<<"  "<<m;*/
    vector<int>c(100,0);
    //vector<int>d(100,0)
    cin>>n;
    for(i=0;i<n;i++){cin>>a[i]; b[i]=a[i];if(b[i]<0){b[i]*=-1;}  c[b[i]]++;}
    qsort(b,n,sizeof(int),co);
    m=b[0];
    //d[b[0]]=
    l=0;
    d[0]=0;
    for(i=0;i<n;i++){g.insert(b[i]); if(m==b[i]){d[l]++;}else{ l++;m=b[i]; d[l]=1;} }

    l++;
   // for(auto i=g.begin();i!=g.end();i++){ cout<<*i<<" "; } cout<<"\n";
    s=0;
    for(i=0;i<l;i++){s=s+d[i]; q[i]=s; //cout<<d[i]<<" ";
    } //cout<<"\n";
    //for(i=0;i<l;i++){ cout<<q[i]<<" "; }
    j=n/2;
    if(a[0]==0){s=s-d[0];if(s>=j){cout<<"YES\n";}else{ cout<<"NO\n"; }   }
    else{v=a[0]; if(v<0){v*=-1;} m=distance(g.begin(),g.find(v)); if(m==0){m=s-1;}
    else{ s=s-q[m-1]-1+d[m];m=s; }
    if(s>=j){cout<<"YES\n";}else{ cout<<"NO\n"; }
      }
}

return 0;
}
