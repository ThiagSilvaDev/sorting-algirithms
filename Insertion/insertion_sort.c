#include <stdio.h>

void insertionSort(int array[], int size);

void printArray(int array[], int size);

int main() {
    int arr[] = {64, 34, 25, 22, 22, 11, 62};
    int size = sizeof(arr) / sizeof(arr[0]);

    printArray(arr, size);

    printf("\n");

    insertionSort(arr, size);

    printArray(arr, size);

    return 0;
}

void insertionSort(int array[], int size) {
    int i, j, key;
    for (i = 1; i < size; i++) {
        j = i - 1;
        key = array[i];
        while (j >= 0 && key < array[j]) {
            array[j + 1] = array[j];
            j = j -1;
        }
        array[j + 1] = key;
    }
}

void printArray(int array[], int size) {
    for (int i = 0;i < size;i++) {
        printf("%d, ", array[i]);
    }
}