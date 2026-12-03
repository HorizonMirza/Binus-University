#include <stdio.h>

void selectionSortDescending(int arr[], int n) {
    int i, j, max_idx;
    for (i = 0; i < n-1; i++) {
        // Temukan elemen terbesar di subarray arr[i..n-1]
        max_idx = i;
        for (j = i+1; j < n; j++)
            if (arr[j] > arr[max_idx])
                max_idx = j;

        // Tukar elemen terbesar dengan elemen pertama
        int temp = arr[max_idx];
        arr[max_idx] = arr[i];
        arr[i] = temp;
    }
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr)/sizeof(arr[0]);

    selectionSortDescending(arr, n);

    printf("Array setelah diurutkan secara descending:\n");
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
