#include<stdio.h>
#include<math.h>

int main(int argc, char const *argv[])
{
    int n,p,i,flag;
    printf("Enter N(N>2) : ");
    scanf("%d",&n);

    printf("2");
    for(p=3;p<=n;p++)
    {
        flag=0;
        for(i=3;i<=sqrt(p);i+=2)
        {
            if(p%i==0)
            {
                flag++;
                break;
            }
            if(flag==0)
            {
                printf("%d",p);
            }
        }
    }
    return 0;
}