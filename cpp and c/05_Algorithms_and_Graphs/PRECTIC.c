#include <stdio.h>

int main() {
    int a[7] = {7, 8, 3, 4, 1, 9, 2};
    int i, j, tamp, cur;

    for(i = 0; i < 7 - 1; i++) {
        cur = i;
        for(j = i + 1; j < 7; j++) {
            if(a[cur] > a[j]) {
                cur = j;
            }
        }
        if(cur != i) {
            tamp = a[i];
            a[i] = a[cur];
            a[cur] = tamp;
        }
    }

    for(i = 0; i < 7; i++) printf("%d\t", a[i]);
    return 0;
}