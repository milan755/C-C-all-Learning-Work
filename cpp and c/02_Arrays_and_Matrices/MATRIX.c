#include <stdio.h>

int main() {
    int a[3][3], a2[3][3], i, b;
    
    printf("Enter elements of matrix A:\n");
    for(i=0; i<3; i++) {
        for(b=0; b<3; b++) scanf("%d", &a[i][b]);
    }
    
    printf("Enter elements of matrix A2:\n");
    for(i=0; i<3; i++) {
        for(b=0; b<3; b++) scanf("%d", &a2[i][b]);
    }
    
    printf("Addition:\n");
    for(i=0; i<3; i++) {
        for(b=0; b<3; b++) printf("%d\t", a[i][b] + a2[i][b]);
        printf("\n");
    }
    return 0;
}