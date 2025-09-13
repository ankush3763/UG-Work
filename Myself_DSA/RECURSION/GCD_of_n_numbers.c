#include <stdio.h>

int GC_D(int i, int x, int y, int n, int *a);
int main(int argc, char const *argv[])
{
    int n;
    printf("how many numbers you want give for HCF.:");
    scanf("%d", &n);

    int a[n];
    printf("Enter the numbers : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int res = GC_D(1, a[0], a[1], n, a);
    printf("\nGCD of given numbers is : %d", res);
    return 0;
}

int GC_D(int i, int x, int y, int n, int *a)
{
    int r = x % y;
    if (r == 0 && i == n - 1)
        return y;
    else if (r == 0)
        return GC_D(i + 1, a[i + 1], y, n, a);
    else
        return GC_D(i, y, r, n, a);
}
