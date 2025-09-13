import java.util.Scanner;
public class SimpleInterest {
    public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    System.out.println("Enter Principle ");
    float p = sc.nextFloat();
    System.out.println("Enter Rate of Interest ");
    float r = sc.nextFloat();
    System.out.println("Enter Time ");
    float t = sc.nextFloat();

    float si = (p*r*t)/100;

    System.out.println("p = " + p);
    System.out.println("r = " + r);
    System.out.println("t = " + t);
    System.out.println("Simple Interest = " + si);

    sc.close();
    }
}
