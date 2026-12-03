// INPUT
// 3
// 3 -7 0

// OUTPUT
// 3

// CARA 1
#include <stdio.h>
void merge(int *arr, int *leftArr, int *rightArr, int leftSize, int rightSize) {
    int i = 0;
    int l = 0;
    int r = 0;

    while (l < leftSize && r < rightSize) {
        if (leftArr[l] < rightArr[r]) {
            arr[i++] = leftArr[l++];
        } else {
            arr[i++] = rightArr[r++];
        }
    }
    while (l < leftSize) {
        arr[i++] = leftArr[l++];
    }
    while (r < rightSize) {
        arr[i++] = rightArr[r++];
    }
}

void mergeSort(int *arr, int len) {
    if (len <= 1) {
        return;
    }
    int leftSize = len / 2;
    int rightSize = len - leftSize;
    int leftArr[leftSize];
    int rightArr[rightSize];

    for (int i = 0; i < leftSize; i++) {
        leftArr[i] = arr[i];
    }
    for (int i = 0; i < rightSize; i++) {
        rightArr[i] = arr[leftSize + i];
    }
    mergeSort(leftArr, leftSize);
    mergeSort(rightArr, rightSize);
    merge(arr, leftArr, rightArr, leftSize, rightSize);
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    mergeSort(arr, n);
    int hasil = arr[1] - arr[0]; // Inisialisasi dengan selisih pertama
    for (int i = 0; i < n - 1; i++) { // Mulai loop dari indeks 1
        int kurang = arr[i + 1] - arr[i];
        if (kurang < hasil) {
            hasil = kurang;
        }
    }
    printf("%d\n", hasil);
}


// CARA 2
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Inisialisasi selisih minimum dengan angka yang sangat besar
    int minDiff = 1000000000; // Angka besar sebagai nilai awal

    // Cari selisih minimum
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) { // Periksa semua pasangan elemen
            int diff = arr[i] - arr[j];
            if (diff < 0) {
                diff = -diff; // Ambil nilai mutlak
            }
            if (diff < minDiff) { // Update jika selisih lebih kecil
                minDiff = diff;
            }
        }
    }

    printf("%d\n", minDiff);

    return 0;
}
