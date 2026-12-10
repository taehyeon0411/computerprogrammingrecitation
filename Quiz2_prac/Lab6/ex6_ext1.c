#include <stdio.h>

int main(void) {
    int a[10];
    int n = 0;

    printf("Enter 10 integers: ");
    for(int i = 0; i < 10; i++ ) {
        scanf("%d", &a[i]);
        if(a[i] % 2 == 0){
            n++;
        }
    }
    printf("Number of even values: %d\n", n);

}