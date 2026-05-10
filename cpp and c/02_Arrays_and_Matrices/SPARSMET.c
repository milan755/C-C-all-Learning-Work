#include <stdio.h>

int main() {
    int a[3][3], c=0, i, j;
    for(i=0; i<3; i++) {
        for(j=0; j<3; j++) {
            printf("Enter element: ");
            scanf("%d", &a[i][j]);
            if(a[i][j] != 0) c++;
        }
    }
    if(c > 4) printf("Not a sparse matrix");
    else printf("Sparse matrix");
    return 0;
}