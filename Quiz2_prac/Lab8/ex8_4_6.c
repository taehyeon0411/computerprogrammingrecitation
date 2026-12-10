#include <stdio.h>
#define SIZE 5

int calculateAbsoluteSum(int arr[], int size);

int main(void) {
    int arr[SIZE];

    printf("Enter 5 integers: ");
    for(int i = 0; i < SIZE; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Sum of absolute values: %d\n", calculateAbsoluteSum(arr, SIZE));
}

int calculateAbsoluteSum(int arr[], int size) {
    int sum = 0;

    for(int i = 0; i < 5; i++) {
        if(arr[i] < 0) {
            sum += -arr[i];
        } else {
            sum += arr[i];
        }
    }
    return sum;
}