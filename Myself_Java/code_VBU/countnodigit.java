import java.util.Scanner;

public class countnodigit {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the number : ");
        int n = sc.nextInt();
        int N = n;
        int numofDigits=0;
        int sum = 0;

        while(n>0){
            int remainder=n%10;
            sum= sum+remainder;
            n = n/10;
            numofDigits++;
        }
        System.out.println("number of Digits : "+N+" = " + numofDigits);
        System.out.println("Sum of Digits = "+sum);
        sc.close();
    }
    
}
 