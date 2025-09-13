#include <stdio.h>
#include <stdlib.h>

int *memoryallocation(int n);
void input(int *arr, int n);
void swap(int *a, int *b);
void Insertion(int *arr, int size);
void display(int *arr, int n);

int main()
{
    int n;
    printf("Enter the size of the array : ");
    scanf("%d", &n);
    int *arr = memoryallocation(n);
    input(arr, n);

    Insertion(arr, n);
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
void Insertion(int *arr, int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

void display(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}