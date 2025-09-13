/** WAJP to define a class called "IMG" to represent the imaginary numbers. 
 * Add a method called display to display the imaginary number.
 * Hence define a class called complex to represent the complex number add methods "MULT" 
 * and display for multiplication of complex numbers and display of complex number. 
 * Also add a method called "MOD" to calculate the modulus of complex number. */

 import java.util.Scanner;
 
class Img {
    
    float im;
    public  void display(){
        
       
        System.out.println("Imaginary number is " + im +"i");
    }
}
class complex extends Img {
    float real;

    public int mult(int a,int b,int c,int d){
       
        real=a*c-c*d;
        imag=(a*c)+(b*d);
        if(imag>0){
            System.out.print("complex no. "+real+"+"+imag+"i");
        }
        else System.out.print("complex no. "+real+imag+"i");
    }
}
class Main{
    public static void main(String[] args){
    Scanner sc=new Scanner(System.in);
    int i,a,b,c,d;
    System.out.print("Enter imaginary number:");
    i=sc.nextInt();
    Img.display(i);
    System.out.println();
    System.out.print("Enter two complex number for multiplication :");
    a=sc.nextInt();
    b=sc.nextInt();
    c=sc.nextInt();
    d=sc.nextInt();
    complex.mult(a,b,c,d);
}
}
