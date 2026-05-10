#include <stdio.h>

void my_fun() {
    int num1 = 6;
    printf("Inside my_fun: %d\n", num1);
}

int main() {
    int num1 = 5;
    my_fun();
    printf("Inside main: %d\n", num1);
    return 0;
}