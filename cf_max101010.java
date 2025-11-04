import java.util.Scanner;

class cf_max101010{

  public static void main(String[] args){

  Scanner sc = new Scanner(System.in);
  int n,m,i,j,k,l,t;
  k=0;
  t=sc.nextInt();
  while(k<t){
        l=0;
    n=sc.nextInt();
    m=sc.nextInt();
  j=m;
    if(m>=1){ m--;l++; System.out.print("1"); }
    for(i=0;i<n-m-1-l;i++){ System.out.print("0");  }
    for(i=0;i<m;i++){ System.out.print("1");  }
    if( n!=j){System.out.print("0\n");}

    k++;
  }




  }



}
