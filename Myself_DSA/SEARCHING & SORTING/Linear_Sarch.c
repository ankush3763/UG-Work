#include <stdio.h>

int main(int argc, char const *argv[])
{
    int len, val, pos = -1, found = 0;
    printf("Enter the size of the array : ");
    scanf("%d", &len);
    int arr[len];
    printf("Enter the element of the array : ");
    for (int i = 0; i < len; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the element to be search : ");
    scanf("%d", &val);
    for (int i = 0; i < len; i++)
    {
        if (arr[i] == val)
        {
            printf("\nThe Input element is present at %d index.", i + 1);
            return 0;
        }
    }
    printf("Enter element is not present in the array.");

    return 0;
}
