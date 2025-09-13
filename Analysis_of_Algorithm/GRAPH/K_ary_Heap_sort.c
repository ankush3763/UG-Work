#include <stdio.h>
#include <stdlib.h>

void swap(int *x, int *y);
void heapify(int arr[], int n, int i, int k, int ascending);
void buildHeap(int arr[], int n, int k, int ascending);
void heapSort(int arr[], int n, int k, int ascending);

int main()
{
    int n, k, choice;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the value of k (for k-ary heap): ");
    scanf("%d", &k);
    printf("Choose sorting order: 1 for Ascending, 2 for Descending: ");
    scanf("%d", &choice);
    int ascending = (choice == 1);

    heapSort(arr, n, k, ascending);

    printf("Sorted array:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

void heapify(int arr[], int n, int i, int k, int ascending)
{
    int largestOrSmallest = i;
    for (int j = 1; j <= k; j++)
    {
        int childIndex = k * i + j;
        if (childIndex < n)
        {
            if ((ascending && arr[childIndex] > arr[largestOrSmallest]) ||
                (!ascending && arr[childIndex] < arr[largestOrSmallest]))
            {
                largestOrSmallest = childIndex;
            }
        }
    }

    if (largestOrSmallest != i)
    {
        swap(&arr[i], &arr[largestOrSmallest]);
        heapify(arr, n, largestOrSmallest, k, ascending);
    }
}

void buildHeap(int arr[], int n, int k, int ascending)
{
    for (int i = n / k - 1; i >= 0; i--)
    {
        heapify(arr, n, i, k, ascending);
    }
}

void heapSort(int arr[], int n, int k, int ascending)
{
    buildHeap(arr, n, k, ascending);
    for (int i = n - 1; i >= 0; i--)
    {
        swap(&arr[0], &arr[i]);
        heapify(arr, i, 0, k, ascending);
    }
}
