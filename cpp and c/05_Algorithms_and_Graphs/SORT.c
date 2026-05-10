#include <stdio.h>

void sort(int x[], int y) {
    int i, j, tamp;
    for(i = 1; i <= y - 1; i++) {
        for(j = 0; j < y - i; j++) {
            if(x[j] > x[j + 1]) {
                tamp = x[j];
                x[j] = x[j + 1];
                x[j + 1] = tamp;
            }
        }
    }
    for(i = 0; i < 5; i++) printf("%d\n", x[i]);
}

int main() {
    int a[5] = {7, 8, 3, 6, 2};
    sort(a, 5);
    return 0;
}