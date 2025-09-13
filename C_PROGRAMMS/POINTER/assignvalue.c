#include<stdio.h>
void main(){
    int a=10,b=11;
    int *p,*q;
    p=&a,q=&a;
    *q=*p;
    printf("a=%d \na=%d\nb=%d",a,*p,*q);
}