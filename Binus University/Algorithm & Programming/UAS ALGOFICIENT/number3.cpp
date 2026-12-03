// INPUT
// 3
// 3 -7 0

// OUTPUT
// 3


// CARA 1
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int minDiff = 1000000000;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int diff = arr[i] - arr[j];
            if (diff < 0) {
                diff = -diff;
            }
            if (diff < minDiff) { // Update jika selisih lebih kecil
                minDiff = diff;
            }
        }
    }
    printf("%d\n", minDiff);

}
