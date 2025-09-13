#include<stdio.h>
#include<stdlib.h>

int *memoryallocation(int n);
void input(int arr[],int n);
void display(int arr[],int n);
void swap(int *a,int *b);
void sorting(int arr[],int n);
int Linear_search(int arr[],int n,int key);

int main()
{
    int n;
    printf("\nEnter the size of array : ");
    scanf("%d",&n);

    int *arr=memoryallocation(n);

    printf("\nEnter the element of array : ");
    input(arr,n);

    int value;
    printf("\nEnter the number to be check : ");
    scanf("%d",&value);

    int counter = Linear_search(arr,n,value);
    if(counter==0)
    {
        printf("\nElement is not present in the list.");
    }else
    {
        printf("\nEntered element is present in the list.");
        printf("\n\nFrequency of %d is %d.",value,counter);
    }

    free(arr);
    return 0;
}

int *memoryallocation(int n)
{
    int *M=(int *)calloc(n,sizeof(int));
    return M;
}

void input(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
}

void display(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}

void swap(int *a,int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;

}

int Linear_search(int arr[],int n,int key)
{
    int count=0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            count++;
        }
    }
    return count;
}
