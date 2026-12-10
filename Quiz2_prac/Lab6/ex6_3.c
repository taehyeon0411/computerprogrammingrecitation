#include <stdio.h>

int main(void) {
    int a[5];
    int sum = 0;

    for(int i = 0; i < 5; i++ ) {
        printf("Enter integer %d: ", i+1);
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("Sum: %d\n", sum);
}