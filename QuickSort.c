#include<stdio.h>
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = (low - 1);
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}
int main() {
    int a;
    printf("Enter the size of array: ");
    scanf("%d", &a);
    int arr[a];
    printf("Enter the %d values: ", a);
    for (int i = 0; i < a; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Before Sorting: ");
    for (int i = 0; i < a; i++) {
        printf("%d\t", arr[i]);
    }
    quickSort(arr, 0, a - 1);
    printf("\nThe Sorted array: ");
    for (int i = 0; i < a; i++) {
        printf("%d\t", arr[i]);
    }
    return 0;
}
