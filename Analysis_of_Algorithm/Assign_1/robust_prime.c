#include<stdio.h>
#include<math.h>

int *sieve(int n)
{
    int *list = calloc((n + 1), sizeof(int));
    if (list == NULL)
    {
        printf("Unable to allocate memory !! Exiting...");
        exit(0);
    }
    list[0] = 1;
    list[1] = 1;

    if (n >= 2)
    {
        for (int i = 4; i <= n; i += 2)
        {
            list[i] = 1;
        }

        for (int i = 3; i <= n; ++i)
        {
            if (list[i] == 0)
            {
                for (int j = 2 * i; j <= n; j += i)
                {
                    list[j] = 1;
                }
            }
        }
    }
    return list;
}

void main()
{
    int n, i;
    printf("Enter limit: ");
    scanf("%i", &n);
    int *list = sieve(n);
    printf("Prime numbers between 0 and %d (inclusive):\n", n);
    for (int i = 2; i <= n; i++)
    {
        if (list[i] == 0)
        {
            printf("%d, ", i);
        }
    }
    free(list);
}


/*
void checkPrime(int n);

int main()
{
    int n;
    printf("Enter the number to be check : ");
    scanf("%d",&n);
    checkPrime(n);
    return 0;
}

void checkPrime(int n)
{
    int flag=0;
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
    
}
*/
