#include <stdio.h>
#define SIZE 5

void printArray(int arr[], int size);

int main(void) {
    int arr[SIZE];

    printf("Enter 5 integers: ");
    for(int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    printArray(arr, SIZE);

}

void printArray(int arr[], int size) {

    printf("Array elements: ");
    for(int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}