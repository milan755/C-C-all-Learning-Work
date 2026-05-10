#include <stdio.h>

int main() {
    int r, n, b = 0, base = 1;
    printf("enter num: ");
    scanf("%d", &n);
    int temp = n;

    while(n > 0) {
        r = n % 2;
        b = b + r * base;
        n = n / 2;
        base = base * 10;
    }
    printf("binary of %d is = %d", temp, b);
    return 0;
}