#include <stdio.h>
#include <stdlib.h>

int *memoryallocation(int n);
void input(int *arr, int n);
void display(int *arr, int n);
void swap(int *a, int *b);
void Bubble_Sort(int *arr, int n);

int main()
{
    int n;
    printf("\nEnter the size of the array : ");
    scanf("%d", &n);
    int *arr = memoryallocation(n);
    printf("\nEnter the elelment of array : ");
    input(arr, n);

    Bubble_Sort(arr, n);

    printf("The sorted array is : ");
    display(arr, n);

    free(arr);
    return 0;
}

int *memoryallocation(int n)
{
    int *M = (int *)calloc(n, sizeof(int));
    return M;
}

void input(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
}

void display(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void Bubble_Sort(int *arr, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}
