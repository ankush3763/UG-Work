import java.util.Scanner;
public class fibo {
    public static void main(String [] args){
        int fterm=0,sterm=1,i,nterm=0,n;
        Scanner scan = new Scanner(System.in);
        System.out.println("Enter the number of terms: ");
        n = scan.nextInt();

        /**calculation of fibonacci series */
        System.out.println("Fibonacci Series is : \n" +fterm +"\n " +sterm);
        for(i=1;i<(n-1);i++){
            nterm = fterm + sterm;
            fterm = sterm ;
            sterm = nterm ;
            System.out.println(nterm);
        }
        
        scan.close();
    }
}
