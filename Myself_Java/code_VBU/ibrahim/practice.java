package ibrahim;
import java.util.Scanner;

public class practice {
public static void main(String[]args){
    Scanner sc = new Scanner (System.in);
    System.out.println("Enter the number of rows for the first matrix:");
    int r1= sc.nextInt();
    System.out.println("Enter the number of colomns for the second matrix:");
    int c1= sc.nextInt();
    System.out.println("Enter the number of rows for second matrix:");
    int r2 = sc.nextInt();
    System.out.println("Enter the number of colomns for second matrix:");
    int c2 = sc.nextInt();
    if (c1!=r2){
        System.out.println("ERROR!");
        return;

    }
    int [][]matrix1 = new int [r1][c1];
    int [][]matrix2= new int [r2][c2];
    System.out.println("Enter the elemnts of first matrix:");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            matrix1[i][j]=sc.nextInt();

        }
    } 
    System.out.println("Enter the elements for second matrix:");
    for (int i=0;i<r2;i++){
        for (int j=0;j<c2;j++){
            matrix2[i][j]=sc.nextInt();
        }
    }
    int [][]result_matrix=multiplyMatrices(matrix1,matrix2);
    System.out.println("THE RESULT OF THE MATRIX MULTIPLICATION:");

}
    
}
