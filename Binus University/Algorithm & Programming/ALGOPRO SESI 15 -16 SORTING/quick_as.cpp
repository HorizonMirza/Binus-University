#include <stdio.h>
#include <stdlib.h>

// Fungsi untuk menampilkan array
void printArray(int arr[], int n) {
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Fungsi untuk menukar dua elemen
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Fungsi Partition untuk Quick Sort Ascending
int partitionAscending(int arr[], int low, int high) {
    int pivot = arr[high]; // Pivot adalah elemen terakhir
    int i = (low - 1);     // Indeks elemen yang lebih kecil dari pivot

    for(int j = low; j <= high - 1; j++) {
        // Jika elemen saat ini lebih kecil atau sama dengan pivot
        if(arr[j] <= pivot) {
            i++; // Increment indeks elemen yang lebih kecil
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

// Fungsi Quick Sort Ascending
void quickSortAscending(int arr[], int low, int high) {
    if(low < high) {
        // pi adalah indeks partitioning, arr[pi] sudah di tempat yang benar
        int pi = partitionAscending(arr, low, high);

        // Rekursif mengurutkan elemen sebelum dan sesudah partition
        quickSortAscending(arr, low, pi - 1);
        quickSortAscending(arr, pi + 1, high);
    }
}

int main() {
    int n;
    printf("=== Quick Sort Ascending ===\n");
    printf("Masukkan jumlah elemen array: ");
    scanf("%d", &n);

    if(n <= 0) {
        printf("Jumlah elemen harus positif.\n");
        return 1;
    }

    // Alokasi memori untuk array
    int *arr = (int*)malloc(n * sizeof(int));
    if(arr == NULL) {
        printf("Memori tidak cukup.\n");
        return 1;
    }

    printf("Masukkan elemen-elemen array:\n");
    for(int i = 0; i < n; i++) {
        printf("Elemen %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    // Cetak array sebelum pengurutan
    printf("\nArray sebelum diurutkan:\n");
    printArray(arr, n);

    // Panggil fungsi Quick Sort Ascending
    quickSortAscending(arr, 0, n-1);

    // Cetak array setelah pengurutan
    printf("\nArray setelah diurutkan secara ascending menggunakan Quick Sort:\n");
    printArray(arr, n);

    // Bebaskan memori
    free(arr);

    return 0;
}
