#include<stdio.h>

void swap(int *x,int *y);
int partition(int arr[],int lb,int ub);
void quickSort(int arr[],int lb,int ub);

int main(){
    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int Arr[n];
    printf("Enter the element of array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&Arr[i]);
    }

    quickSort(Arr,0,n-1);

    printf("Sorted Array is : ");
    for(int i=0;i<n;i++){
        printf("%d ",Arr[i]);
    }
    return 0;
}

void swap(int *x, int *y) {
  int temp = *x;
  *x = *y;
  *y = temp;
}

int partition(int arr[], int low, int high) {
  int pivot = arr[high];
  int i = low - 1;

  for (int j = low; j < high; j++) {
    if (arr[j] <= pivot) {
      i++;
      swap(&arr[i], &arr[j]);
    }
  }

  swap(&arr[i + 1], &arr[high]);

  return i + 1;
}

void quickSort(int arr[], int low, int high) {
  if (low < high) {
    int loc = partition(arr, low, high);
    quickSort(arr, low, loc - 1);
    quickSort(arr, loc + 1, high);
  }
}