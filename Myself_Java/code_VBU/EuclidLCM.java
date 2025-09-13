import java.util.Scanner;

public class EuclidLCM {
    public static void main (String[]args)
    {
      Scanner sc = new Scanner(System.in);
      System.out.println("Enter first number ");
      int num1 = sc.nextInt();
      System.out.println("Enter second number");
      int num2  = sc.nextInt();

      int mul = num1*num2 ;

      while (num1 != num2)
      {
          if (num1 > num2)
              num1 -= num2;
          else
              num2 -= num1;
      }
  
  
      System.out.println("The LCM is : " + (mul/num1));

      sc.close();
    }

}
