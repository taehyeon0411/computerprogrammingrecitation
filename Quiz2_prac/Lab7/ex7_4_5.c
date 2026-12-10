#include <stdio.h>

int main(void){
    int arr[10];
    int a, b;
    int sum = 0;

    printf("Enter 10 intgers: ");
    for(int i = 0; i < 10; i++ ){
        scanf("%d", &arr[i]);
    }

    printf("Enter start index and end index: ");
    scanf("%d %d", &a, &b);

    for(int i = a; i < b + 1; i++) {
        sum += arr[i];
    }
    printf("Sum = %d\n", sum);

}