import java.util.Scanner;

public class AraisetopowerB {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter Base number : ");
        int a = sc.nextInt();
        System.out.println("Enter Power number : ");
        int b = sc.nextInt();
        int ans = 1;

        System.out.println("Answer is : ");
        for(int i = 1; i <= b; i++) {
        ans *= a;
        }
        System.out.println(ans);

        sc.close();
    }
}
