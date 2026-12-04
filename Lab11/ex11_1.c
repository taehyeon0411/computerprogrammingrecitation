#include <stdio.h>

int sum(int a[], int n);

int main(void)
{
    int a[100];
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    
    printf("Sum = %d\n", sum(a, n));

    return 0;
}

int sum(int a[], int n)
{
    if (n == 0)
        return 0;

    return sum(a, n - 1) + a[n - 1];
}
