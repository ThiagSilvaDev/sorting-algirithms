#include <stdio.h>

void printArray(int array[], int size);

void selectionSort(int array[], int size);

int main() {
    int arr[] = {64, 34, 25, 22, 22, 11, 62};
    int size = sizeof(arr) / sizeof(arr[0]);

    printArray(arr, size);
    
    printf("\n");

    selectionSort(arr, size);

    printArray(arr, size);

    return 0;
}

void selectionSort(int array[], int size) {
    int i, j;

    for (i = 0; i < size-1; i++) {
        int temp;
        int min_index = i;

        for (j = i + 1; j < size; j++) {
            if (array[j] < array[min_index]) {
                min_index = j;
            }
        }

        temp = array[i];
        array[i] = array[min_index];
        array[min_index] = temp;
    }
}

void printArray(int array[], int size) {
    for (int i = 0;i < size;i++) {
        printf("%d, ", array[i]);
    }
}