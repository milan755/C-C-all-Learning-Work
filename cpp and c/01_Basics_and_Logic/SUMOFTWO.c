#include <stdio.h>

int main() {
    int num1, num2, no, sum;
    printf("enter no less than 101: ");
    scanf("%d", &no);
    
    num1 = no % 10;
    num2 = no / 10;
    sum = num1 + num2;
    
    printf("the sum is %d", sum);
    return 0;
}