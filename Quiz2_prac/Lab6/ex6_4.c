#include <stdio.h>

int main(void) {
    int a[10];
    int max;

    printf("Enter 10 integers: ");
    for(int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }

    max = a[0];

    for(int i = 1; i < 10; i++) {
        if(a[i] > max) {
            max = a[i];
        }
    }
    printf("Maximum value: %d\n", max);
}
