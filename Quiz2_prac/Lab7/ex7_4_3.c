#include <stdio.h>

int main(void) {
    int a[6];
    int temp;

    printf("Enter 6 integers: ");
    for(int i = 0; i < 6; i++ ) {
        scanf("%d", &a[i]); 
    }

    temp = a[0];

    for(int i = 0; i < 5; i++ ){
        a[i] = a[i+1];
    }
    a[5] = temp;

    for(int i = 0; i < 6; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}