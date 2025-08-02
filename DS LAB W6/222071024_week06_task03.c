#include <stdio.h>

void insertionSort(int array[], int size) {
    int i, j, key;
    for (i = 1; i < size; i++) {
        key = array[i];
        j = i - 1;
        while (j >= 0 && array[j] > key) {
            array[j + 1] = array[j];
            j--;
        }
        array[j + 1] = key;
    }
}

int main() {
    int array[] = {30,70,20,80,60,40,80,50};
    int size = sizeof(array) / sizeof(array[0]);
    insertionSort(array, size);
    printf("Insertion Sort: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    return 0;
}
