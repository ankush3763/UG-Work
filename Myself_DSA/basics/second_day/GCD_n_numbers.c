/**1.	Find the GCD of n numbers using recursive function.*/
#include<stdio.h>
int GCD(int n1, int n2);
int main()
{
    int n1,n2,n;
    int gcd;
    printf("Enter the number how many numbers we take input : ");
    scanf("%d",&n);
    
    printf("\nEnter number 1 : ");
    scanf("%d",&n1);
    
    for(int i=2;i<=n;i++)
    {
        printf("\nEnter number %d : ",i);
        scanf("%d",&n2);
        if(i==2)
        {
            gcd= GCD(n1,n2);
        }else
        {
            gcd= GCD(gcd,n2);
        }
    }
    printf("GCD is %d",gcd);

    return 0;
}

int GCD(int a, int b) {
    if (b == 0)
        return a;
    return GCD(b, a % b);
}
