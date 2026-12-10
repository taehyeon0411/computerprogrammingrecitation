#include <stdio.h>

int main(void) {
    int arr[10];
    int copy[10] = {0};
    int a, b;
    int len = b - a + 1;
    int j = 0;

    printf("Please enter 10 numbers : ");
    for(int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the starting and ending position (1-10) to copy : ");
    scanf("%d %d", &a, &b);

    for(int i = a-1; i < b; i++) {
        copy[j] = arr[i];
        j++;
    }
    for(int i = 0; i < 10; i++) {
        printf("%d ", copy[i]);
    }
    printf("\n");
}