#include <stdio.h>

int main(void) {
    int a[5];
    int diff = 0;

    printf("Enter 5 integers: ");
    for(int i = 0; i < 5; i++){
        scanf("%d", &a[i]);
    }
    for(int i = 0; i < 4; i++){
        diff += a[i+1] - a[i];
    }
    printf("Sum of differences = %d\n", diff);
}