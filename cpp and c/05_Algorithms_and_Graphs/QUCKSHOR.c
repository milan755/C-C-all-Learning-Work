#include <stdio.h>

int partition(int arr[], int st, int end) {
    int pivot = arr[end], id = st - 1, j, temp;
    for (j = st; j < end; j++) {
        if (arr[j] <= pivot) {
            id++;
            temp = arr[id]; arr[id] = arr[j]; arr[j] = temp;
        }
    }
    id++;
    temp = arr[end]; arr[end] = arr[id]; arr[id] = temp;
    return id;
}

void quickSort(int arr[], int st, int end) {
    if (st < end) {
        int pv_i = partition(arr, st, end);
        quickSort(arr, st, pv_i - 1);
        quickSort(arr, pv_i + 1, end);
    }
}

int main() {
    int arr[] = {7, 93, 57, 34, 3, 9};
    quickSort(arr, 0, 5);
    for (int i = 0; i < 6; i++) printf("%d ", arr[i]);
    return 0;
}