#include <stdio.h>
#include <stdlib.h>

// Fungsi untuk menampilkan array
void printArray(int arr[], int n) {
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Fungsi untuk menggabungkan dua subarray
void merge(int arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    // Alokasi memori untuk subarray sementara
    int *L = (int*)malloc(n1 * sizeof(int));
    int *R = (int*)malloc(n2 * sizeof(int));

    // Salin data ke subarray L[] dan R[]
    for(int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for(int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    // Merge kembali ke arr[left..right]
    int i = 0, j = 0, k = left;
    while(i < n1 && j < n2) {
        if(L[i] <= R[j]) {
            arr[k++] = L[i++];
        }
        else {
            arr[k++] = R[j++];
        }
    }

    // Salin elemen yang tersisa dari L[], jika ada
    while(i < n1)
        arr[k++] = L[i++];

    // Salin elemen yang tersisa dari R[], jika ada
    while(j < n2)
        arr[k++] = R[j++];

    // Bebaskan memori yang dialokasikan
    free(L);
    free(R);
}

// Fungsi Merge Sort Ascending
void mergeSortAscending(int arr[], int left, int right) {
    if(left < right) {
        // Temukan titik tengah
        int mid = left + (right - left) / 2;

        // Sort pertama dan kedua
        mergeSortAscending(arr, left, mid);
        mergeSortAscending(arr, mid + 1, right);

        // Gabungkan array yang telah diurutkan
        merge(arr, left, mid, right);
    }
}

int main() {
    int n;
    printf("=== Merge Sort Ascending ===\n");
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

    // Panggil fungsi Merge Sort Ascending
    mergeSortAscending(arr, 0, n-1);

    // Cetak array setelah pengurutan
    printf("\nArray setelah diurutkan secara ascending menggunakan Merge Sort:\n");
    printArray(arr, n);

    // Bebaskan memori
    free(arr);

    return 0;
}
