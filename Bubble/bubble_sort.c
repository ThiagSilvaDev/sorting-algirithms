#include <stdio.h>

void bubbleSort(int array[], int array_size);

void printArray(int array[], int size);

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 62};
    int size = sizeof(arr) / sizeof(arr[0]);

    printArray(arr, size);

    printf("\n");

    bubbleSort(arr, size);

    printArray(arr, size);

    return 0;
}

void bubbleSort(int array[], int array_size) {
    int i, j;
    for (i = (array_size - 1); i > 0; i--) {
        for (j = 1; j <= i; j++) {
            if (array[j-1] > array[j]) {
                int temp = array[j-1];
                array[j-1] = array[j];
                array[j] = temp;
            }
        }
    }
}

void printArray(int array[], int size) {
    for (int i = 0;i < size;i++) {
        printf("%d, ", array[i]);
    }
}