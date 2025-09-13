#include <stdio.h>
#include <stdlib.h>

struct Bucket {
    int count;
    int *values;
};

int compare(const void *a, const void *b);
void bucketSort(int arr[], int n);
void printArray(int arr[], int n);

int main() {
    int n;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int *arr = (int *)calloc(n, sizeof(int));

    printf("Enter elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    bucketSort(arr, n);

    printf("Sorted array: ");
    printArray(arr, n);

    free(arr);

    return 0;
}

int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

void bucketSort(int arr[], int n) {
    int i, j, k, bucketIndex;
    struct Bucket *buckets;
    int maxValue = arr[0];
    int minValue = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] > maxValue) {
            maxValue = arr[i];
        }
        if (arr[i] < minValue) {
            minValue = arr[i];
        }
    }

    int bucketCount = maxValue - minValue + 1;
    buckets = (struct Bucket *)calloc(bucketCount, sizeof(struct Bucket));
    for (i = 0; i < bucketCount; i++) {
        buckets[i].count = 0;
        buckets[i].values = (int *)calloc(n, sizeof(int));
    }

    for (i = 0; i < n; i++) {
        bucketIndex = arr[i] - minValue;
        buckets[bucketIndex].values[buckets[bucketIndex].count] = arr[i];
        buckets[bucketIndex].count++;
    }

    k = 0;
    for (i = 0; i < bucketCount; i++) {
        if (buckets[i].count > 0) {
            qsort(buckets[i].values, buckets[i].count, sizeof(int), compare);
            for (j = 0; j < buckets[i].count; j++) {
                arr[k++] = buckets[i].values[j];
            }
        }
        free(buckets[i].values);
    }

    free(buckets);
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
