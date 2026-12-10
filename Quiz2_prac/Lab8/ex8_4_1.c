#include <stdio.h>
#define SIZE 10

double calculateAverage(int arr[], int size);

int main(void) {
    int a[SIZE];

    printf("Enter 10 integers: ");
    for(int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }

    printf("Average: %.2lf\n", calculateAverage(a, SIZE));

}
double calculateAverage(int arr[], int size) {
    double sum = 0;
    for(int i = 0; i <10; i++ ) {
        sum += arr[i];
    }
    return sum / SIZE;
}