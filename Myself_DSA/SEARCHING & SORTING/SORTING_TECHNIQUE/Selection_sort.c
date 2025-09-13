#include<stdio.h>

void swap(int *x,int *y);
void Selection_Sort_Asc(int arr[],int size);
void Selection_Sort_Des(int arr[],int size);

int main(){
    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int Arr[n];
    printf("Enter the element of array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&Arr[i]);
    }

    Selection_Sort_Asc(Arr,n);
    printf("\nSorted array is in Ascending order : ");
    for(int i=0;i<n;i++){
        printf("%d ",Arr[i]);
    }

    Selection_Sort_Des(Arr,n);
    printf("\nSorted array is in Descending order : ");
    for(int i=0;i<n;i++){
        printf("%d ",Arr[i]);
    }

    return 0;

}

void swap(int *x,int *y){
    int temp = *x;
    *x=*y;
    *y=temp;
}

void Selection_Sort_Asc(int arr[],int size){
    for(int i=0;i<size-1;i++){
        int min = i;
        for(int j=i+1;j<size;j++){
            if (arr[j]<arr[min]){
                min=j;
            }
        }
        if (min!=i)
        {
            swap(&arr[i],&arr[min]);
        }
    }
}

void Selection_Sort_Des(int arr[],int size){
    for(int i=0;i<size-1;i++){
        int min = i;
        for(int j=i+1;j<size;j++){
            if (arr[j]>arr[min]){
                min=j;
            }
        }
        if (min!=i)
        {
            swap(&arr[i],&arr[min]);
        }
    }
}