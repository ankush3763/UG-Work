#include<stdio.h>
#include<stdlib.h>

void merge_three_sorted_arrays(int *arr1, int n1, int *arr2, int n2, int *arr3, int n3, int *arr4);

int main() {
  int arr1[] = {1, 3, 5};
  int arr2[] = {2, 4, 6};
  int arr3[] = {0, 9, 10};

  int arr4[12];

  merge_three_sorted_arrays(arr1, 3, arr2, 3, arr3, 3, arr4);

  for (int i = 0; i < 9; i++) {
    printf("%d ", arr4[i]);
  }
  printf("\n");

  return 0;
}


void merge_three_sorted_arrays(int *arr1, int n1, int *arr2, int n2, int *arr3, int n3, int *arr4) {
  int i = 0, j = 0, k = 0, l = 0;

  while (i < n1 && j < n2 && k < n3) {
    if (arr1[i] <= arr2[j] && arr1[i] <= arr3[k]) {
      arr4[l] = arr1[i];
      i++;
    } else if (arr2[j] <= arr1[i] && arr2[j] <= arr3[k]) {
      arr4[l] = arr2[j];
      j++;
    } else {
      arr4[l] = arr3[k];
      k++;
    }
    l++;
  }

  while (i < n1 && j < n2) {
    if (arr1[i] <= arr2[j]) {
      arr4[l] = arr1[i];
      i++;
    } else {
      arr4[l] = arr2[j];
      j++;
    }
    l++;
  }

  while (i < n1 && k < n3) {
    if (arr1[i] <= arr3[k]) {
      arr4[l] = arr1[i];
      i++;
    } else {
      arr4[l] = arr3[k];
      k++;
    }
    l++;
  }

  while (j < n2 && k < n3) {
    if (arr2[j] <= arr3[k]) {
      arr4[l] = arr2[j];
      j++;
    } else {
      arr4[l] = arr3[k];
      k++;
    }
    l++;
  }

  while (i < n1) {
    arr4[l] = arr1[i];
    i++;
    l++;
  }

  while (j < n2) {
    arr4[l] = arr2[j];
    j++;
    l++;
  }

  while (k < n3) {
    arr4[l] = arr3[k];
    k++;
    l++;
  }
}
