#include <stdio.h>

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = 0; j < n-i-1; j++)
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
}

void int Sort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i], j = i - 1;
        while (j >= 0 && arr[j] > key)
            arr[j+1] = arr[j--];
        arr[j+1] = key;
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
int arr1[] = {5, 2, 9, 1, 5};
    int arr2[] = {5, 2, 9, 1, 5}
     int n = size of(arr1) / size of(arr1[0]);

    bubbleSort(arr1, n);
    printf("Bubble Sorted: ");
    printArr(arr1, n);

    inst Sort(arr2, n);
    printf("Insertion Sorted: ");
    printArr(arr2, n);

    return 0;
}