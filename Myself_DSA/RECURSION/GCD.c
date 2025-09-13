#include<stdio.h>

int GCD(int a,int b);

int main(int argc, char const *argv[])
{
    int n1,n2,res;
    printf("Enter both numbers : ");
    scanf("%d %d",&n1,&n2);
    printf("GCD is : %d ", GCD(n1,n2));
    return 0;
}

int GCD(int a,int b)
{
    int r=a%b;
    if(r==0) return b;
    return GCD(b,r);
}