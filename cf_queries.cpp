// queries about jess or  equall elements
#include<bits/stdc++.h>
using namespace std;
int co(const void *a, const void *b ){
return (*(int*)a-*(int*)b);
}
int main()
{    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int a[200],b[200],i,k,j,l,m,n,s,c[400],p,o,y;
    cin>>n>>m;
    y=0;
    for(i=0;i<n;i++){cin>>a[i];}
     for(i=0;i<m;i++){cin>>b[i];}
     qsort(a,n,sizeof(int),co);
     l=0;
     s=0;
     k=a[0];

     for(i=0;i<n;i++){ if(a[i]==k){ s++;  } else{  c[2*l]=k; k=a[i]; c[2*l+1]=s; s++;l++; }
     if(i==n-1){ c[2*l]=k; c[2*l+1]=s; l++;  }
     }
   // for(i=0;i<l;i++){ cout<<i<<"  "<<c[2*i]<<"  "<<c[2*i+1]<<"\n"; }
     for(j=0;j<m;j++){
      o=0;
      s=0; p=l-1;
     // cout<<"\n new  "<<s<<"   " <<p<<"\n";

     if(b[j]<c[0]){cout<<"0 ";}

     else{


      while(p>s+1){

          k=s+( p-s )/2;
          // cout<< " in bin "<<s<<"  "<<k<<"  "<<p<<"\n";
          if(c[2*k]==b[j]){ o=1; break; }
         else if(  c[2*k]<b[j] ){ s=k; }
          else if( c[2*k]> b[j]  ){ p=k; }


      }
      if(o==1){ cout<<""<<c[k*2+1]<<" "; }
      else{
      for(i=s;i<p;i++){//cout<<"kkkkkkkkkkkk"<<i<<"  ";
       if((1+i)<l&& c[2*(i+1)]>b[j]){break;}
      // cout<<"kkkkkkkkkkkk"<<i<<" "<<p<<" ";
       // if(i<p){i++;}
        // cout<<"kkkkkkkkkkkk"<<i<<"\n";
         }
       // cout<<"\n ssssssss" <<s<<"  ppppppp"<<p<<" iiiiiii"<<i<<" \n";
        // cout<<"   iiii " << i<<"  "<<c[2*i]<<" "<<c[2*(1+i)]<<"\n";
      //  if((i+0)==l-1&&c[(i+1)*2]<=b[j]){ cout<<"last"<<c[(2*(i+1))+1]<<" "; }


       // else{   cout<<c[2*(i+0)+1]<<" ";  }
      if(i<l-1){

          if(c[(i+1)*2]<=b[j]){  cout<<c[2*(i+1)+1]<<" ";  }
          else{ cout<<c[2*i+1]<<" "; }

      }
      else{ cout<<c[2*i+1]<<" "; }
      }

     }
     }


return 0;
}

