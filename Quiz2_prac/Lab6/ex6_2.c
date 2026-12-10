#include <stdio.h>

int power(int a, int n);

int main(void) {
    int a, n;

    printf("Enter the base (a) and exponent (n): ");
    scanf("%d %d", &a, &n);

    printf("Result: %d\n", power(a, n));
}

int power(int a, int n) {
    if( n == 0 ) {
        return 1;
    }
    return a * power(a, n - 1);
} //재귀함수의 사용.
//5^2일 경우 5 * power(5, 1)을 리턴하고 power(5,1)은 다시 5 * power(5,0)을 리턴하며 이후에는 n==0이라는 조건에 걸려 1만 곱해져 프로그램이 종료한다.

