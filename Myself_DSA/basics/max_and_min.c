#include<stdio.h>
int main(){
    int n,min,max,num,i;
    printf("Enter the number of elements : \n");
    scanf("%d", &n);
    printf("Enter number 1 : ");
    scanf("%d", &num);
    max=min=num;

    for(i=2;i<=n;i++)
    {
        printf("Enter number %d : ", i);
        scanf("%d",&num);
        if(min>num) min=num;
        if(max<num) max=num;
    }

    printf("\nSmallest element is %d.",min);
    printf("\nLargest element is %d.",max);

    return 0;
}