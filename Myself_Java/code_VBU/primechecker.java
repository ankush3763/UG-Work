import java.util.Scanner;
public class primechecker {
    public static void main(String[] args){
        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter a number: ");
        int number = scanner.nextInt();

        int counter = 0;

        for (int i = 2; i <= number / 2; i++) {
            if (number % i == 0) {
                counter++;
            }
        }

        if (counter == 0) {
            System.out.println(number + " is a prime number");
        } else {
            System.out.println(number + " is not a prime number");
        }
    }
}
