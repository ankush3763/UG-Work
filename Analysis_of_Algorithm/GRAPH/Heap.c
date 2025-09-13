#include <stdio.h>
#include <stdlib.h>

void maxHeap(int arr[], int n, int i);
void minHeap(int arr[], int n, int i);
void printArray(int arr[], int x);

int main(void) {
    int x, i;
    printf("Enter total number of items: ");
    scanf("%i", &x);

    int arr[x];
    for (i = 0; i < x; i++) {
        printf("Enter a number: ");
        scanf("%i", &(arr[i]));
    }

    printf("Original array: \n");
    printArray(arr, x);

    for (i = x / 2 - 1; i >= 0; i--) {
        maxHeap(arr, x, i);
    }
    printf("Max Heap: \n");
    printArray(arr, x);

    for (i = x / 2 - 1; i >= 0; i--) {
        minHeap(arr, x, i);
    }
    printf("Min Heap: \n");
    printArray(arr, x);

    return 0;
}

void maxHeap(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;

        maxHeap(arr, n, largest);
    }
}

void minHeap(int arr[], int n, int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] < arr[smallest])
        smallest = left;

    if (right < n && arr[right] < arr[smallest])
        smallest = right;

    if (smallest != i) {
        int temp = arr[i];
        arr[i] = arr[smallest];
        arr[smallest] = temp;

        minHeap(arr, n, smallest);
    }
}

void printArray(int arr[], int x) {
    for (int i = 0; i < x; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
