#include <stdio.h>

int main(void) {
    int a[5];
    int existence = 0;

    printf("Enter 5 integers:\n");
    for(int i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }
    for(int i = 4; i >= 0; i--) {
        if(a[i] % 2 != 0) {
            printf("Last odd number = %d\n", a[i]);
            existence = 1;
            break;
        }
    }
    if(!existence) {
        printf("No odd number found.\n");
    }
}