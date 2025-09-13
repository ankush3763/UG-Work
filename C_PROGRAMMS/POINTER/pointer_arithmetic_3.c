#include<stdio.h>
void main(){
    int a[]={32,67,80,55,90};
    int*p=&a[3];
    // printf("%d %d\n",*p++,*p++);
    // printf("%d\n",*p);
    // printf("%d %d\n",*++p,*++p);
    printf("%d\n",*p--);
    printf("%d\n",*p);
    printf("%d %d\n",*--p,*--p);



//     int *p=&a[2];
//     printf("%d %d %d ", *--p,*--p,*--p,--(*p),(*p)++,++(*p));
// 
}