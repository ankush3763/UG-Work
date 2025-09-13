#include <stdio.h>
#include <math.h>

int main()
{
    int n, p, i, flag;
    printf("Enter N(N>2) : ");
    scanf("%d", &n);
    if(n==2||n==3)
    {.
        printf("%d ",n);
        return 0;
    }

    for(p=3;p<=n;p++)
    {
        flag=0;
        for(i=3;i<=sqrt(n);i+=2)
        {
            if(p%i==0)
            {
                flag++;
                break;
            }
        }
        if(flag==0)
        {
            printf("%d ",p);
        }
    }
    return 0;
}