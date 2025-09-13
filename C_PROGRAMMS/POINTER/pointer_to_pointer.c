#include<stdio.h>
void main(){
    int a=10;
    int *p=&a;
    int **q=&p;
    int ***r=&q;
    printf("a=%d %d %d %d",a,*p,**q,***r);
    printf("\nadd of p = %x %x",&a,p);
    printf("\nadd of q=%x %x",&p,q);

    *p=5;
    printf("\na=%d",a);

    **q=25;
    printf("\na=%d",a);

    ***r=80;
    printf("\na=%d",a);


    printf("\nadd of p = %x %x",&a,p);
    printf("\nadd of q=%x %x",&p,q);

}