

import java.util.Scanner;
import java.math.*;
public class cf_squ{

    public static void main(String[] args){

        Scanner sc = new Scanner(System.in);
        Long n,k,g,t;
        Long j,i;
        boolean o;
        Long a[] = new Long[200];
        t=sc.nextLong();
        while(0<t--){

        n = sc.nextLong();
        g=0;
        for(i=0L;i<n;i++){
             a[i] = sc.nextLong();
             g=g+a[i];


        }
        //j=sqrt(g);
        o=false;
       for(j=1L;Math.pow(j,2)<=g;j++){

            if(Math.pow(j,2)==g){ o=true; }
       }

        if(o){   System.out.println("YES"); }
        else{  System.out.println("NO");  }

    }
  }



}