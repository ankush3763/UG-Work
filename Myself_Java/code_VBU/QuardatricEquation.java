//Find the roots of the Quardatric equation using JAVA

import java.util.Scanner;

public class QuardatricEquation {

    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

        double a,b,c;
        System.out.println("Enter the value of a ");
        a = sc.nextDouble();
        System.out.println("Enter the value of b ");
        b = sc.nextDouble();
        System.out.println("Enter the value of c ");
        c = sc.nextDouble();

        if((b*b-4*a*c)<0) System.exit(0);
        double d = Math.sqrt(b*b-4*a*c);

        double r1,r2;
        r1 = (-b+d)/(2*a);
        r2 = (-b-d)/(2*a);

        System.out.println("The roots are = "+r1+" "+r2);

        sc.close();
    }
    
}

