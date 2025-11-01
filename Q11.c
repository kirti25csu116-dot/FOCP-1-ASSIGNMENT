#include <stdio.h>

int main() {
    int arr[] = {12, 45, 2, 89, 33};
    int size = size of(arr) / size of(arr[0]);
    int max = arr[0], min = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }

    printf("Maximum: %d\n", max);
    printf("Minimum: %d\n", min);

    return 0;
}