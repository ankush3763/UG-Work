#include<stdio.h>
void main(){
    int a[5]={0,1,-1,6,10};
    int *p=&a[0];
    int *q=&a[0];

    /**we can't add two pointers */
    // p=p+q; (error: invalid operands to binary + (have 'int *' and 'int *'))
    
    printf("value is : %d\n",*p);
    printf("Address of element is : %u\n",p);

    p=p+2;
    printf("value is : %d\n",*p);
    printf("Address of element is : %u\n",p);
    
    /**we can only add an integer to a pointer*/
    *p=4;
    printf("value is : %d\n",*p);

    printf("array is : ");
    for(int i=0;i<5;i++){
        printf("%d ",a[i]);
    }
}