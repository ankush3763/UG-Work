#include <stdio.h>
#include <stdlib.h>

int *memoryallocation(int n);
void input(int *arr, int n);
void display(int *arr, int n);
void swap(int *x, int *y);
void Selection_Sort(int *arr, int size);

int main()
{
    int n;
    printf("Enter the size of array : ");
    scanf("%d", &n);
    int *arr = memoryallocation(n);
    printf("Enter the element of array : ");
    input(arr, n);

    Selection_Sort(arr, n);
    printf("\nSorted array is in Ascending order : ");
    display(arr, n);

    free(arr);

    return 0;
}

int *memoryallocation(int n)
{
    int *M = (int *)calloc(n, sizeof(int));
    return M;
}

void input(int *arr, int n)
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
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

void Selection_Sort(int *arr, int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }
        if (min != i)
        {
            swap(&arr[i], &arr[min]);
        }
    }
}
