#include <stdio.h>

int main() {
    int a[3][3], b[3][3], i, j;
    printf("Enter matrix elements:\n");
    for(i=0; i<3; i++) {
        for(j=0; j<3; j++) scanf("%d", &a[i][j]);
    }

    for(i=0; i<3; i++) {
        for(j=0; j<3; j++) b[i][j] = a[j][i];
    }

    printf("Transpose:\n");
    for(i=0; i<3; i++) {
        for(j=0; j<3; j++) printf("%d\t", b[i][j]);
        printf("\n");
    }
    return 0;
}