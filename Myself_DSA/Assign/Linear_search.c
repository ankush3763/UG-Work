#include<stdio.h>

int main(){
    int size,num;
    printf("Enter size of array : ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the element of the array : ");
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to be search : ");
    scanf("%d",&num);

    for(int i=0;i<size;i++){
        if(arr[i]==num){
            printf("The number is present on index %d ",i+1);
        }
    }

    return 0;
}
