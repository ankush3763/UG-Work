#include <stdio.h>
#include <stdlib.h>

int *memoryallocation(int n);
void input(int *arr, int n);
void swap(int *a, int *b);
int partition(int *arr, int low, int high);
void quickSort(int *arr, int low, int high);
void display(int *arr, int n);

int main()
{
    int n;
    printf("Enter the size of the array : ");
    scanf("%d", &n);
    int *arr = memoryallocation(n);
    input(arr, n);

    quickSort(arr, 0, n - 1);
    printf("Sorted array is : ");
    display(arr, n);

    free(arr);
    return 0;
}

int *memoryallocation(int n)
{
    int *arr = (int *)calloc(n, sizeof(int));
    return arr;
}
void input(int *arr, int n)
{
    printf("Enter elements of array : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
}
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void display(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}

int partition(int *arr, int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] <= pivot)
        {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }

    swap(&arr[i + 1], &arr[high]);

    return i + 1;
}

void quickSort(int *arr, int low, int high)
{
    if (low < high)
    {
        int loc = partition(arr, low, high);
        quickSort(arr, low, loc - 1);
        quickSort(arr, loc + 1, high);
    }
}