//15-05-2023
import java.util.Scanner;

public class searchelement {
    public static void main(String[] args){
        int i,j;
        int temp;
        int flag=1;
        Scanner sc= new Scanner(System.in);

        System.out.println("Input the no. of the elements of the array");
        int n=sc.nextInt();
        int a[]= new int [n];

        /**For INPUT Elements */
        System.out.println("Input the array");
        for(i=0;i<n;i++){
            a[i]=sc.nextInt();
        
        }

        /**For Searching  */
        System.out.println("Input the element to be search");
        temp=sc.nextInt();
        for(i=0;i<n;i++){
            if(temp==a[i]){
                flag=0;
                System.out.println("The Element found in "+(i+1)+ "position");
                
                break;
            }
        }


        /**If Elements is not found */
        if(flag !=0){
            System.out.println("The elements not found");
        }
        

        /**This code is for sorting */
        for (i=0;i<n;i++){
            for(j=0;j<(n-i-1);i++){
                if(a[j]>a[j+1]){
                    temp=a[j];
                    a[j]=a[j+1];
                    a[j+1]=a[j];
                }
            }
        }

        for(i=0; i<n;i++){
            System.out.println(a[i]);
        }

    }
}
