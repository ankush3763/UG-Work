#include<stdio.h>

int incr(int i);
int main()
{
    int i=0,j=0,a=10,b=20;
    int temp=a;
    a=b;
    b=temp;
    while(i<=4)
    {
        j=incr(i++*1+0);
    }
    (j>5)?printf("Final j=%d is greater than 5 \n",j):printf("Final j=5d is not greater than 5\n",j);

    return 0;
}

int incr(int i)
{
    static int count =0;
    count +=i;
    return count;
}