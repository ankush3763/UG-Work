#include<stdio.h>

void Insertion(int arr[],int size);
void swap(int *a,int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;

}
int main()
{
    int n;
    printf("Enter the size of the array : ");
    scanf("%d",&n);
    
    int Arr[n];
    printf("Enter elements of array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&Arr[i]);
    }

    Insertion(Arr,n);
    printf("Sorted array is : ");
    for(int i=0;i<n;i++){
        printf("%d ",Arr[i]);
    }

    return 0;
}

void Insertion(int arr[],int n){
    // for(int i=1;i<size;i++){
    //     int temp = arr[i];
    //     int j=i-1;
    //     while(j>=0 && arr[j]>temp){
    //         arr[j+1]=arr[j];
    //         j--;
    //     }
    //     arr[j+1]=temp;
    // }
    for(int i=1;i<n;i++)
    {
        for(int j=i-1;j>=0;j--)
        {
            if(arr[j]>arr[j+1])
            {
                swap(&arr[j+1],&arr[j]);
            }
            else
                break;
        }
    }
}