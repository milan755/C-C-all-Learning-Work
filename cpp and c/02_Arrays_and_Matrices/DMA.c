#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int i, n;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    
    ptr = (int *)calloc(n, sizeof(int));
    
    for (i=0; i < n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &ptr[i]);
    }

    for (i=0; i < n; i++) {
        printf("Value at %d is %d\n", i, ptr[i]);
    }

    free(ptr);
    return 0;
}