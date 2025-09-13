package PatternPrinting;

import java.util.Scanner;

public class Rectangular {
    public static void main(String[] args){

        Scanner sc = new Scanner(System.in);
        
        System.out.print("Enter the number of Rows : ");
        int r = sc.nextInt();
        System.out.print("Enter the number of Columns : ");
        int c = sc.nextInt();

        for(int i=1;i<=r;i++){
            for(int j=1;j<=c;j++){
                if(i==1 || i==r || j==1 || j==c){
                    System.out.print("*");
                }
                else{
                System.out.print(" ");
                }
            }
             System.out.println();
        }

        sc.close();
    }
}