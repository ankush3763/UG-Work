//java program to find the HCF of two given positive integer using Euclid mathode

import java.util.Scanner;

public class HCF {
    public static int GCD(int a, int b){
        if(a==0||b==0){
            return 0;
        }
        int rem = (int) (a%b) ;
        if (rem!=0){
            return GCD(b , a);
        }
        else{
            return b;
        }
    }
    public static void main(String[] args){

        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the first number ");
        int n1 = sc.nextInt();
        System.out.println("Enter the second number ");
        int n2 = sc.nextInt();
        // GCD(n1,n2);
        System.out.println("HCF by Euclid Algorithm is  " + GCD(n1,n2));
        sc.close();
    }
    
}
