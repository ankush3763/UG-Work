#include<stdio.h>
int main(){
    int n, i,max;
    printf("Enter the no. of elements:\n");
    scanf("%d",&n);
    int arr[n];
    max=arr[0];
    int min=arr[0];
    for(i=0;i<n;i++){
        printf("Enter the %d element : \n",i+1);
        scanf("%d",&arr[i]);
        if(max<arr[i]){
            max=arr[i];
        }else if(min>arr[i]){
            min=arr[i];
        }
    }    
    // max=arr[0];
    // for(i=0;i<n;i++){
    //     if(max<arr[i]){
    //         max=arr[i];
    //     }
    // }
    printf("The largest element is %d\n",max);
    printf("The smallest element is %d\n",min);

    return 0;
}