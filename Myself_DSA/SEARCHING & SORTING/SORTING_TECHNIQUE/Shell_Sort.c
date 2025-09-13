#include <stdio.h>

void swap(int *a, int *b);
void shellSort(int arr[], int n);

int main() {
    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the element of array : ");
    for(int i=0;i<n;i++)
      scanf("%d",&arr[i]);
    shellSort(arr,n);
    printf("\nSorted array is : ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    return 0;
}

void swap(int *a, int *b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}

void shellSort(int arr[], int n) {
    int mid = n / 2;
    while (mid > 0) {
      for(int i = mid; i < n; i++) {
        int temp = arr[i];
        int j;
        for (j = i; j >= mid && arr[j - mid] > temp; j -= mid) {
          arr[j] = arr[j - mid];
        }
        arr[j] = temp;
      }
      mid /= 2;
    }
}
