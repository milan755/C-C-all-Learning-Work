#include <stdio.h>

void bubble(int arr[], int n) {
    int i, j, tamp;
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(arr[i] > arr[j]) {
                tamp = arr[i]; arr[i] = arr[j]; arr[j] = tamp;
            }
        }
    }
}

void selection(int arr[], int n) {
    int i, j, si, tamp;
    for(i = 0; i < n - 1; i++) {
        si = i;
        for(j = i + 1; j < n; j++) {
            if(arr[si] > arr[j]) si = j;
        }
        tamp = arr[i]; arr[i] = arr[si]; arr[si] = tamp;
    }
}

void insertion(int arr[], int n) {
    int cur, priv, i;
    for(i = 1; i < n; i++) {
        cur = arr[i];
        priv = i - 1;
        while(priv >= 0 && arr[priv] > cur) {
            arr[priv + 1] = arr[priv];
            priv--;
        }
        arr[priv + 1] = cur;
    }
}

int main() {
    int n = 5, arr[5] = {8, 5, 1, 4, 2};
    insertion(arr, n);
    for(int i = 0; i < n; i++) printf("%d ", arr[i]);
    return 0;
}