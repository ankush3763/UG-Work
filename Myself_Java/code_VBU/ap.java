
import java.util.Scanner;

public class ap {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        System.out.println("Enter the term:");
        int n= sc.nextInt();
        System.out.println("Enter the value of a:");
        int a = sc.nextInt();
        System.out.println("Enter the value of d :");
        int d = sc.nextInt();
        
        int sum = (n/2)*(2*a+(n-1)*d);
        System.out.println("SUM of AP is : "+sum);

        int nth = a + (n-1)*d;
        System.out.println("nth term of AP is : "+nth);

        sc.close();
    }
}
