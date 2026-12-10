#include <stdio.h>

int main(void) {
    int a[5];
    int conse = 1;

    printf("Enter 5 integers: ");
    for(int i = 0; i<5; i++) {
        scanf("%d", &a[i]);
    }

    for(int i = 0; i < 4; i++) {
        if(a[i+1] - a[i] != 1) {
            conse = 0;
        } 
    }

    if(conse) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }
}