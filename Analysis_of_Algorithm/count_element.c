#include<stdio.h>
#include<stdlib.h>

int *memoryallocation(int n);
void input(int arr[],int n);
void display(int arr[],int n);
void swap(int *a,int *b);
void sorting(int arr[],int n);
int binary_search(int arr[],int n,int key);
int count(int  arr[],int n,int key);

int main()
{
    int n;
    printf("\nEnter the size of array : ");
    scanf("%d",&n);

    int *arr=memoryallocation(n);

    printf("\nEnter the element of array : ");
    input(arr,n);

    sorting(arr,n);

    printf("\nThe sorted array is : ");
    display(arr,n);

    int value;
    printf("\nEnter the number to be check : ");
    scanf("%d",&value);

    int counter = binary_search(arr,n,value);
    if(counter==0)
    {
        printf("\nElement is not present in the list.");
    }else
    {
        printf("\nEntered element is present in the list.");
        printf("\nFrequency of the entered element is : %d.",counter);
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

int binary_search(int arr[],int n,int key)
{
    int mid;
    int found=0;
    int beg=0;
    int end=n-1;
    while (beg<end)
    {
        mid = (beg + end) / 2;
        if (arr[mid] == key)
        {
            found++;
            break;
        }
        else if (arr[mid] > key)
        {
            end = mid - 1;
        }
        else
            beg = mid + 1;
    }

    return found;  
}

int count(int  arr[],int n,int key)
{
    int term=0;
    int counter=0;
    while (term<=n && arr[term]==key)
    {
        term++;
        counter++;
    }
    return counter;
}
