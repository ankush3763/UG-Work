package PatternPrinting;
import java.util.Scanner;

public class StarPyramid {
    public static void main(String[] args){
        int i,j,k;
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter the number of Rows : ");
        int r = sc.nextInt();

        for(i=1;i<=r;i++){/**Traversing over rows */
            /**r-i spaces */
            for(j=1;j<=r-i;j++){
                System.out.print(" ");
            }

            /** 2*i-1 stars(*) */
            for(k=1;k<=2*i-1;k++){
                System.out.print("*");
            }
            System.out.println();
        }

        sc.close();    
    }
    
}
