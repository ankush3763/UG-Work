/**1.	Find the GCD of n numbers using recursive function.*/
#include <stdio.h>

int GCD(int a, int b) {
    if (b == 0)
        return a;
    return GCD(b, a % b);
}

int GCDOfArray(int arr[], int n) {
    if (n == 1)
        return arr[0];
    return GCD(arr[n - 1], GCDOfArray(arr, n - 1));
}

void main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements : \n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int gcd = GCDOfArray(arr, n);
    printf("GCD of the given numbers is : %d\n", gcd);

}

