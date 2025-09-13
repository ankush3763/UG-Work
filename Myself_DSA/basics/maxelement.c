#include<stdio.h>
int main(){
    int n,max,num;
    printf("Enter the number of elements : \n");
    scanf("%d", &n);
    printf("Enter number 1 : ");
    scanf("%d", &max);

    for(int i=2;i<=n;i++)
    {
        printf("Enter number %d : ", i);
        scanf("%d",&num);
        if(max<num) max=num;
    }

    printf("\nLargest element is %d.",max);

    return 0;
}