#include <stdio.h>

int main() {
    int a, b, num1, num2, tamp, gcd, lcm;
    printf("enter num 1: ");
    scanf("%d", &num1);
    printf("enter num 2: ");
    scanf("%d", &num2);
    
    a = num1;
    b = num2;
    
    while(num2 != 0) {
        tamp = num2;
        num2 = num1 % num2;
        num1 = tamp;
    }
    gcd = num1;
    lcm = (a * b) / gcd;
    
    printf("gcd = %d, lcm = %d", gcd, lcm);
    return 0;
}