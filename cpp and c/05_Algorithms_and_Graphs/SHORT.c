#include <stdio.h>

int main() {
    int a[5] = {9, 5, 7, 2, 6};
    int i, j, n = 5, sw, posi;

    for (i = 0; i < (n - 1); i++) {
        posi = i;
        for (j = i + 1; j < n; j++) {
            if (a[posi] > a[j]) {
                posi = j;
            }
        }
        if (posi != i) {
            sw = a[i];
            a[i] = a[posi];
            a[posi] = sw;
        }
    }

    for (j = 0; j < n; j++) printf("%d ", a[j]);
    return 0;
}