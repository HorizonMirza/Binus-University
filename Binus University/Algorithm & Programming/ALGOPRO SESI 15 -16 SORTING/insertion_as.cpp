#include <stdio.h>
#include <algorithm> // Untuk std::sort

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr)/sizeof(arr[0]);

    // Mengurutkan secara ascending
    std::sort(arr, arr + n);

    printf("Array setelah diurutkan secara ascending:\n");
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
