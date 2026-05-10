#include <stdio.h>

int main() {
    int a[7] = {9, 8, 5, 6, 2, 3, 2};
    int i, j, posi, n = 7;

    for(i = 1; i < n; i++) {
        posi = a[i];
        j = i - 1;
        while(j >= 0 && a[j] > posi) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = posi;
    }

    for(j = 0; j < 7; j++) printf("%d\n", a[j]);
    return 0;
}