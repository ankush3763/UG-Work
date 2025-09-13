#include<stdio.h>
#include<math.h>

int main()
{
    int n,flag=0;
    printf("Enter number to check prime or not : ");
    scanf("%d",&n);
    if(n==2||n==3)
    {
        printf("%d is prime number.",n);
        return 0;
    }
    if(n%2==0)
        printf("%d is a composite number.\n",n);
    for(int i=3;i<=sqrt(n);i+=2)
    {
        if(n%i==0)
        {
            flag++;
            break;
        }
    }
    if(flag==0)
        printf("%d is a prime number.",n);
    else
        printf("%d is not a prime number.",n);
    return 0;
}
