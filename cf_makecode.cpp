
#include<bits/stdc++.h>

using namespace std;




void mn(int n)
{
    int i,j,k,l,m,s,a[9],t;
    //cin>>t;
    t=1;
    while(t--)
    {
       // cin>>n;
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
               // cout<<"\n";
            }
            else{
                    s=s-(9+1-l);
                    l--;
                    cout<<n-s;
                    while(l>0){ cout<<(9-l+1);  l--; }
                    //cout<<"\n";


            }




        }
        else{
            //cout<<-1<<"\n";
        }



    }
   // return 0;
}



int main(){
int i,j,k,n;
cin>>n;

cout<<"#include<bits/stdc++.h>\nusing namespace std;\n void mm();\nint main(){\n int t ; cin>>t; while(t--)mm(); return 0;}";

cout<<"void mm(){";

cout<<"int n,i,k,j; \n cin>>n; if(n<=45)\{\n";

cout<<"if(n==0){}";
i=1;
while(i<=45){ cout<<"else if(n=="<<i<<"){ cout<<"; mn(i);  cout<<"<<\"\\n\";\}"; cout<<"\n"; i++;  }

cout<<"}   else{ cout<<-1<< \" \\n\"\;}";

cout<<"  }";



return 0;
}
