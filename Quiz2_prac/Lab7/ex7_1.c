#include <stdio.h>

float calculateCharges(int hour);

int main(void) {
    int a[3];
    int total_h = 0;
    float total_p = 0;

    printf("Enter the hours rented for 3 cars: ");
    for(int i = 0; i < 3; i++) {
        scanf("%d", &a[i]);
    }
    printf("Car \t Hours \t Charge\n");
    for(int i = 0; i<3; i++ ){
        printf("%d \t %d \t %.2lf", i+1, a[i], calculateCharges(a[i]));
        printf("\n");
        total_h += a[i];
        total_p += calculateCharges(a[i]);
    }
    printf("Total \t %d \t %.2lf\n", total_h, total_p);
}

float calculateCharges(int hour) {

    float nontaxcharge = 0;

    if( hour <= 8 ) {
        nontaxcharge = 25;
    } else if( hour <= 13) {
        nontaxcharge = 25 + 5 * (hour - 8);
    } else if( hour > 13 && hour <= 24) {
        nontaxcharge =  50;
    } else {
        nontaxcharge = 50 + ((hour-1) / 24) * 50;
    }

    return nontaxcharge + hour * 0.5;
}