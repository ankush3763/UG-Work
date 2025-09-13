#include <stdio.h>
#include <stdlib.h>

int *memoryallocation(int n);
void input(int *arr, int n);
void display(int *arr, int n);
int findingMaximum(int *arr, int n);
void counting_sort(int *arr, int n);

int main()
{
    int n;
    printf("\nEnter the size of the array : ");
    scanf("%d", &n);
    int *arr = memoryallocation(n);
    printf("\nEnter the elelment of array : ");
    input(arr, n);

    counting_sort(arr, n);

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

int findingMaximum(int *arr, int n)
{
    int max = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}

void counting_sort(int *arr,int n)
{
    int i,k;
    k = findingMaximum(arr, n);
    int *count=memoryallocation(k+1);
    int *b=memoryallocation(n);

    for (i = 0; i < n; i++) {
        ++count[arr[i]];
    }

    for(i=1;i<=k;i++)
    {
        count[i]=count[i]+count[i-1];
    }

    for(i=n-1;i>=0;i--)
    {
        b[--count[arr[i]]]=arr[i];
    }

    for(i=0;i<n;i++)
    {
        arr[i]=b[i];
    }

    free(count);
    free(b);
}