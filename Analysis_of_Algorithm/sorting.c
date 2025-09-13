#include<stdio.h>
#include<stdlib.h>

int *memoryallocation(int n);
void input(int arr[],int n);
void display(int arr[],int n);
void swap(int *a,int *b);
void sorting(int arr[],int n);

int main()
{
    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);

    int *arr=memoryallocation(n);

    printf("Enter the element of array : ");
    input(arr,n);

    sorting(arr,n);

    printf("The sorted array is : ");
    display(arr,n);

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

void sorting(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        int min=i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]<arr[min])
            {
                min=j;
            }
        }
        if(min!=i)
        {
            swap(&arr[i],&arr[min]);
        }
    }
}
