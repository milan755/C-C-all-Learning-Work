#include <stdio.h>

int main() {
    int no, i, evantotal = 0, oddtotal = 0;
    printf("enter no: ");
    scanf("%d", &no);
    
    for(i = 1; i <= no; i++) {
        if(i % 2 == 0) {
            printf("%d is even\n", i);
            evantotal += i;
        } else {
            printf("%d is odd\n", i);
            oddtotal += i;
        }
    }
    printf("\neven total = %d", evantotal);
    printf("\nodd total = %d", oddtotal);
    return 0;
}