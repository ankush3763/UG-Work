import java.util.Scanner;

public class ReverseofDigit {
    public static void main(String [] args){
        Scanner sc = new Scanner(System.in);

        /**For input  */
        System.out.print("Enter the number : ");
        int n = sc.nextInt();

        //**For print reverse */
        System.out.print("Reverse of this given number : ");
        while(n>0){
            int remainder = n%10;
            n = n/10;
            System.out.print(remainder);
        }


        //**2nd Methode */
        int ans = 0;
        System.out.print("Reverse of this given number : ");
        while(n>0){
            ans = ans*10 + n%10;
            n=n/10;
            System.out.println(ans);
        }

        sc.close();
    }
}
