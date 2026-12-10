#include <stdio.h>

int euclid_gc(int M, int N);

int main(void) {
    int M,N;

    printf("Enter two integers: ");
    scanf("%d %d", &M, &N);

    printf("Greatest common divisor: %d\n", euclid_gc(M, N));
    
}

int euclid_gc(int M, int N) {
    int temp;
    int R;

    if( M < N) {
        temp = M;
        M = N;
        N = temp;
    }

    while(N != 0) {
        R = M % N;
        M = N;
        N = R;
    }
    return M;
}