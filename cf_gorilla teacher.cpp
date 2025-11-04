#include<iostream>
#include<map>
#include<algorithm>
int co(const void *a, const void *b){

return (*(int*)a-*(int*)b);

}
using namespace std;

int main(){

int i,k,j,l,n,o,p,t,a[100],b[100];

cin>>t;
while(t--){
    map<int,int>m;
    cin>>n>>k;
    for(i=0;i<n;i++){ cin>>a[i];m[a[i]]++;  }

    //cout<<m.size();
    o=0;
    for(auto q:m){

        b[o]=q.second; o++;

    }
    qsort(b,o,sizeof(int),co);
    j=0;
    for(i=0;i<o;i++){ if(k>=b[i]){ k-=b[i];j++; } else{ break;} }
    p=0;
    p=m.size();
    p=p-j;
    if(p<=1){p=1;}
    cout<<p<<"\n";


}


return 0;}
