#include <stdio.h>
#define SIZE 10

int calculateSum(int arr[], int size);

int main(void) {
    int a[SIZE];

    printf("Enter 10 integers: ");
    for(int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }

    printf("Sum: %d\n", calculateSum(a, SIZE));

}
int calculateSum(int arr[], int size) {
    int sum = 0;
    for(int i = 0; i < 10; i++ ) {
        sum += arr[i];
    }
    return sum;
}