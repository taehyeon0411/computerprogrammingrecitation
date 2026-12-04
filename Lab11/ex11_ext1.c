#include <stdio.h>

void reverseArray(int* arr, int size);

int main(void)
{
    int arr[100];
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    reverseArray(arr, n);

    for (int i = 0; i < n; i++) {
        if (i > 0)
            printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");

    return 0;
}

void reverseArray(int* arr, int size)
{
    int *left = arr;
    int *right = arr + size - 1;

    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }
}
