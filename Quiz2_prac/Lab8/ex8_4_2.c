#include <stdio.h>
#define SIZE 10

int findMin(int arr[], int size);

int main(void) {
    int arr[SIZE];

    printf("Enter 10 integers: ");
    for(int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Minimum value: %d\n", findMin(arr, SIZE));
}

int findMin(int arr[], int size) {

    int min = arr[0];

    for(int i = 1; i < size; i++) {
        if( min > arr[i]) {
            min = arr[i];
        }
    }

    return min;
}