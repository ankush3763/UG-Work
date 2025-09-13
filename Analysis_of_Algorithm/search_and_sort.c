#include<stdio.h>
#include<stdlib.h>

int *memoryallocation(int n);
void input(int arr[],int n);
void display(int arr[],int n);
void swap(int *a,int *b);
int sorting(int arr[],int n,int key);

int main()
{
    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);

    int *arr=memoryallocation(n);

    printf("\nEnter the element of array : ");
    input(arr,n);

    int key;
    printf("\nEnter the value to be check : ");
    scanf("%d",&key);

    int count = sorting(arr,n,key);

    if(count!=0)
    {
        printf("\n%d is present in the list.");
        printf("\n\nFrequency of %d is %d.",key,count);
    }else{
        printf("\nGiven element is not present in list.");
    }

    printf("\nThe sorted array is : ");
    display(arr,n);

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

int sorting(int arr[],int n,int key)
{   int count=0;
    for(int i=0;i<n;i++)
    {
        int min=i;
        if(key==arr[i])
        {
            count++;
        }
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
    return count;
}
