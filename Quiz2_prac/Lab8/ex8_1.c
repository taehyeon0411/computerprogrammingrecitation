#include <stdio.h>

int main(void) {
    int a[3][4];
    int sum = 0;

    printf("Enter 12 integers: ");
    for(int i = 0; i <3; i++) {
        for(int j = 0; j < 4; j++) {
            scanf("%d", &a[i][j]);
            sum += a[i][j];
        }
    }

    printf("Sum: %d\n", sum);
    float Average = sum / 12.00;
    printf("Average: %.2lf", Average);

}