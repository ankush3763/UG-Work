import java.util.Scanner;

public class table {
    public static void main(){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the number : ");
        int n = sc.nextInt();
        for(int i=1;i<=n;i++){
            int table= i*n;
        }
        System.out.println("Table is " +table);
    }
}
