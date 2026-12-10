#include <stdio.h>
#define SIZE 10

int findMax(int arr[], int size);

int main(void) {
    int arr[SIZE];

    printf("Enter 10 integers: ");
    for(int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Maximum value: %d\n", findMax(arr, SIZE));
}

int findMax(int arr[], int size) {

    int max = arr[0];

    for(int i = 1; i < size; i++) {
        if( max < arr[i]) {
            max = arr[i];
        }
    }

    return max;
}