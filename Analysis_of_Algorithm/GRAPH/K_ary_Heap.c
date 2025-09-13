#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b);
void maxHeapify(int arr[], int n, int i, int k);
void buildMaxHeap(int arr[], int n, int k);
void minHeapify(int arr[], int n, int i, int k);
void buildMinHeap(int arr[], int n, int k);
void printHeap(int arr[], int n);

int main()
{
    int size;
    printf("Enter the number of elements: ");
    scanf("%d", &size);
    int arr[size];
    printf("Enter the elements:\n");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    int k;
    printf("Enter the value of k for k-ary heap: ");
    scanf("%d", &k);
    buildMaxHeap(arr, size, k);

    printf("Max-Heap array: ");
    printHeap(arr, size);

    buildMinHeap(arr, size, k);

    printf("Min-Heap array: ");
    printHeap(arr, size);

    return 0;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void maxHeapify(int arr[], int n, int i, int k)
{
    int largest = i;
    for (int j = 1; j <= k; j++)
    {
        int child = k * i + j;
        if (child < n && arr[child] > arr[largest])
        {
            largest = child;
        }
    }
    if (largest != i)
    {
        swap(&arr[i], &arr[largest]);
        maxHeapify(arr, n, largest, k);
    }
}

void buildMaxHeap(int arr[], int n, int k)
{
    for (int i = (n - 2) / k; i >= 0; i--)
    {
        maxHeapify(arr, n, i, k);
    }
}

void minHeapify(int arr[], int n, int i, int k)
{
    int smallest = i;
    for (int j = 1; j <= k; j++)
    {
        int child = k * i + j;
        if (child < n && arr[child] < arr[smallest])
        {
            smallest = child;
        }
    }
    if (smallest != i)
    {
        swap(&arr[i], &arr[smallest]);
        minHeapify(arr, n, smallest, k);
    }
}

void buildMinHeap(int arr[], int n, int k)
{
    for (int i = (n - 2) / k; i >= 0; i--)
    {
        minHeapify(arr, n, i, k);
    }
}

void printHeap(int arr[], int n)
{
    for (int i = 0; i < n; ++i)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}