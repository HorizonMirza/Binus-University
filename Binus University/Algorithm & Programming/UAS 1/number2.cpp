#include <stdio.h>
#include <string.h>

// Fungsi untuk mengurutkan array menggunakan Bubble Sort
void bubbleSort(char *arr, int len) {
    for (int i = 0; i < len - 1; i++) { // Loop untuk setiap iterasi
        for (int j = 0; j < len - i - 1; j++) { // Bandingkan elemen bersebelahan
            if (arr[j] > arr[j + 1]) { // Jika elemen tidak dalam urutan yang benar
                // Tukar elemen
                char temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int t;
    scanf("%d", &t); // Membaca jumlah kasus

    for (int i = 1; i <= t; i++) {
        char s[1001], u[1001];
        scanf("%s", s); // Membaca string s
        scanf("%s", u); // Membaca string u

        char hasil[1001];
        int hasilLen = 0;

        // Memfilter karakter dari s yang ada di dalam u
        for (int j = 0; s[j] != '\0'; j++) {
            if (strchr(u, s[j]) != NULL) { // Cek apakah s[j] ada di u
                hasil[hasilLen++] = s[j];
            }
        }

        // Mengurutkan karakter hasil dengan Bubble Sort
        if (hasilLen > 0) {
            bubbleSort(hasil, hasilLen);
        }
        hasil[hasilLen] = '\0'; // Akhiri string dengan karakter null

        // Tampilkan hasil
        printf("Case %d: %s\n", i, hasil);
    }

    return 0;
}
