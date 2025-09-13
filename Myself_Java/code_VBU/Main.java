// /*write a java program to check a given Integer is prime or not.Create two separate classes
//  one class contain the main method and another class contain prime number check, input output method.  
// */


import java.util.Scanner;

// // public class PrimeChekerClass {
// //     public static void main(String[] args){
// //         Scanner sc = new Scanner(System.in);
// //         checkPrime obj=new checkPrime();
// //         int number = sc.nextInt();
// //         obj.prime(number);
// //         System.out.print("Enter a number for check prime or not:");
// //         if(obj.prime==false) System.out.println(number+" is prime number.");
// //         else System.out.println(number+" is not prime number.");

// //         sc.close();
// //     }   
// // }

// // class checkPrime {
// //     boolean prime;
// //     void prime(int prime){
// //         for(int i=2;i<=prime;i++){
// //             if(prime%i!=0){
// //                 prime = false;
// //                 break;        
// //             }
// //         }
// //     }
// // }




class PrimeNumberChecker {

    public static boolean isPrime(int number) {
        if (number <= 1) {
            return false;
        }

        for (int i = 2; i <= Math.sqrt(number); i++) {
            if (number % i == 0) {
                return false;
            }
        }

        return true;
    }
}

public class Main {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter a number: ");
        int number = sc.nextInt();

        if (PrimeNumberChecker.isPrime(number)) {
            System.out.println(number + " is a prime number");
        } else {
            System.out.println(number + " is not a prime number");
        }
    }
}

