#include <stdio.h>

void merge(int arr[], int s, int mid, int e) {
    int i, j, k;
    int n1 = mid - s + 1;
    int n2 = e - mid;
    int L[n1], R[n2];

    for (i = 0; i < n1; i++) L[i] = arr[s + i];
    for (j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    i = 0; j = 0; k = s;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) arr[k++] = L[i++];
        else arr[k++] = R[j++];
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

void mergeSort(int arr[], int s, int e) {
    if (s < e) {
        int mid = (s + e) / 2;
        mergeSort(arr, s, mid);
        mergeSort(arr, mid + 1, e);
        merge(arr, s, mid, e);
    }
}

int main() {
    int arr[] = {8, 6, 9, 5, 7, 3};
    mergeSort(arr, 0, 5);
    for (int i = 0; i < 6; i++) printf("%d ", arr[i]);
    return 0;
}