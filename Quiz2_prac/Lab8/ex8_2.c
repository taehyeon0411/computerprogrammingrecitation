#include <stdio.h>

int main(void) {
    int A[3][4];
    int B[3][4];
    int Result[3][4];

    printf("Enter the first matrix: ");
    for(int i = 0; i <3; i++) {
        for(int j = 0; j < 2; j++) {
            scanf("%d", &A[i][j]);
        }
    }
    printf("Enter the second matrix: ");
    for(int i = 0; i <3; i++) {
        for(int j = 0; j < 2; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    for(int i = 0; i <3; i++) {
        for(int j = 0; j < 4; j++) {
            Result[i][j] = A[i][j] + B[i][j];
        }
    }
    printf("Result matrix:\n");
    for (int i = 0; i < 3; i++) {
        printf("%d %d\n", Result[i][0], Result[i][1]);
    }

}