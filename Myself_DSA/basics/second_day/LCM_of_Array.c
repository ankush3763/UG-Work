/**2.	Find the LCM of n numbers using recursive function.*/
#include <stdio.h>

int GCD(int a, int b) {
    if (b == 0)
        return a;
    return GCD(b, a % b);
}

int LCM(int a, int b) {
    return (a * b) / GCD(a, b);
}

int LCMOfArray(int arr[], int n) {
    if (n == 1)
        return arr[0];
    return LCM(arr[n - 1], LCMOfArray(arr, n - 1));
}

void main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int lcm = LCMOfArray(arr, n);
    printf("LCM is: %d\n", lcm);

}

