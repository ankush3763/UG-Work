#include <stdio.h>
void Selection_Sort(int a[], int n);

int main(int argc, char const *argv[])
{
    int len, i, beg, end, mid, val;
    printf("Enter the size of the array : ");
    scanf("%d", &len);
    int arr[len];

    printf("Enter the element of the Array : ");
    for (i = 0; i < len; i++)
        scanf("%d", &arr[i]);

    Selection_Sort(arr, len);
    printf("The sorted array is : ");
    for (i = 0; i < len; i++)
        printf("%d ", arr[i]);

    printf("Enter the element that has to be search : ");
    scanf("%d", &val);

    int found = 0;
    beg = 0, end = len - 1;
    while (beg < end)
    {
        mid = (beg + end) / 2;
        if (arr[mid] == val)
        {
            printf("%d is present at %d position.", val, mid + 1);
            found = 1;
            break;
        }
        else if (arr[mid] > val)
        {
            end = mid - 1;
        }
        else
            beg = mid + 1;
    }
    if (beg > end && found == 0)
        printf("%d doeesn't exist in the given array.");
    return 0;
}

void Selection_Sort(int a[], int n)
{
    int temp;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[j] < a[i])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}
