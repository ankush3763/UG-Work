#include<stdio.h>
void main(){
    int a=10,b=20;
    int *p=&a, *q=&b;
    int c=*p;
    printf("add of a is %x\n",&a);
    printf("add of a is %x\n",p);
    printf("add of p is %x\n",&p);
    printf("value of a = %d\n",*p);
    printf("c=%d",c);
}