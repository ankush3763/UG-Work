#include<stdio.h>

int main(int argc, char const *argv[])
{
    int i,j,k,n;
    int a=1;
    scanf("%d",&n);
    for(i=1;i<n;i+=2)
        for(j=1;j<=i;j++)
            for(k=1;k<=n;k*=2)
                printf("%d DAA\n",a++);
    return 0;
void A(int n)
{
    int a=1;
    for(i=1;i<n;i+=2)
        for(j=1;j<=i;j++)
            for(k=1;k<=n;k*=2)
                printf("%d DAA\n",a++);
}
