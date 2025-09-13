import java.util.Scanner;


class EuclidHCF{
    public static void main (String[]args)
    {
      Scanner sc = new Scanner(System.in);
      System.out.println("Enter first number ");
      int num1 = sc.nextInt();
      System.out.println("Enter second number");
      int num2  = sc.nextInt();

      while (num1 != num2)
      {
          if (num1 > num2)
              num1 -= num2;
          else
              num2 -= num1;
      }
  
  
      System.out.println("The HCF:" + num1);

      sc.close();
   }
} 
    
