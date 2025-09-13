#include<stdio.h>
int main(){
    int n,min,num;
    printf("Enter the number of elements : \n");
    scanf("%d", &n);
    printf("Enter number 1 : ");
    scanf("%d", &min);

    for(int i=2;i<=n;i++)
    {
        printf("Enter number %d : ", i);
        scanf("%d",&num);
        if(min>num) min=num;
    }

    printf("\nSmallest element is %d.",min);

    return 0;
}