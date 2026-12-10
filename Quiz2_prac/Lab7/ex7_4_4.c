#include <stdio.h>

int main(void) {
    int a[8];
    int target;
    int found = 0;

    printf("Enter 8 integers: ");
    for(int i = 0; i < 8; i++ ){
        scanf("%d", &a[i]);
    }

    printf("Enter targert value: ");
    scanf("%d", &target);

    for(int i = 0; i<8; i++) {
        if(a[i] == target) {
            found = 1;
        }
    }
    if(found) {
        printf("Found\n");
    } else {
        printf("Not Found\n");
    }
}