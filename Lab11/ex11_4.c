#include <stdio.h>
#define LEN 5

float find_max(float* a, int len, int* idx)
{
    int i;
    *idx = 0;

    for (i = 1; i < len; i++) {
        if (a[i] > a[*idx]) {
            *idx = i;
        }
    }
    return a[*idx];
}

int main(void)
{
    float a[LEN], max;
    int i, idx;

    printf("\nEnter a vector a: ");
    for (i = 0; i < LEN; i++) {
        scanf("%f", &a[i]);
    }

    max = find_max(a, LEN, &idx);
    printf("\nThe maximum is %.2f at index %d\n", max, idx);

    return 0;
}
