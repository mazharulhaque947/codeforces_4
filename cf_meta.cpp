 //   i made this code(((in this comment ))) which has writen the code
   //   ((that is solving the problem)))))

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
      /*  if(n<=45){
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

 */

 m=0;
 while(n>=0){ k=n; while(k>0){ m+=k%10; k=k/10; } n--;}
 cout<<m;

    }

   // return 0;
}



int main(){
int i,j,k,n;
cin>>n;
freopen("cccc.txt","w",stdout);
cout<<"#include<bits/stdc++.h>\nusing namespace std;\n void mm();\nint main(){\n int t ; cin>>t; while(t--)mm(); return 0;}";

cout<<"void mm(){";

cout<<"int n,i,k,j; \n cin>>n ;";// if(n<=45)\{\n";

//cout<<"if(n==0){}";
i=1;
n=0;
 cout<<" int aa[]={";
while(i<=200000){

       mn(i); if(i!=200000) {cout<<"\,";} /*cout<<"\n"; */i++; n++; if(n>=20){cout<<"\n";n=0;}

       // cout<<"else if(n=="<<i<<"){ cout<<"; mn(i);  cout<<"<<\"\\n\";\}"; /*cout<<"\n"; */i++; n++; if(n>=4){cout<<"\n";n=0;}
         }

cout<<"} ; \n";

cout<<" cout<<aa[n-1]<<\"\\n\";  }" ;



return 0;
}









