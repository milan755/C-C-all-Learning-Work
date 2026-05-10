#include <stdio.h>

void callbyval(int a) {
    a += 10;
    printf("Call by Value (inside): %d\n", a);
}

void callbyref(int *a) {
    *a += 15;
    printf("Call by Reference (inside): %d\n", *a);
}

int main() {
    int a;
    printf("Enter value: ");
    scanf("%d", &a);
    
    callbyval(a);
    printf("After Call by Value: %d\n", a);
    
    callbyref(&a);
    printf("After Call by Reference: %d\n", a);
    
    return 0;
}