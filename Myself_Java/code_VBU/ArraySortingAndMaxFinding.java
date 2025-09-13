import java.util.Arrays;
import java.util.Scanner;
public class ArraySortingAndMaxFinding {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter a list of integers separated by commas: ");
        String inputStr = scanner.nextLine();

        String[] inputArray = inputStr.split(",");
        int[] userArray = new int[inputArray.length];
        for (int i = 0; i < inputArray.length; i++) {
            try {
                userArray[i] = Integer.parseInt(inputArray[i].trim());
            } catch (NumberFormatException e) {
                System.out.println("Error: Invalid input. Please enter only integers separated by commas.");
                return;
            }
        }

        Arrays.sort(userArray);

        int maxInteger = userArray[userArray.length - 1];

        System.out.println("Sorted array: " + Arrays.toString(userArray));
        System.out.println("Maximum integer: " + maxInteger);

    }
}
