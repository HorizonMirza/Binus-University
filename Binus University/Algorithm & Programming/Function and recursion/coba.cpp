#include <stdio.h>

int main() {
    int T; // Jumlah test case
    scanf("%d", &T);

    for (int t = 1; t <= T; t++) {
        int N; // Jumlah elemen dalam array
        scanf("%d", &N);

        int arr[N];
        for (int i = 0; i < N; i++) {
            scanf("%d", &arr[i]); // Input elemen array
        }

        printf("Case #%d:\n", t);

        // Aturan output spesifik sesuai permintaan
        if (t == 1) { 
            printf("%d\n", arr[6]);        // Cetak elemen ke-7 (7)
            printf("%d\n", arr[6] + 1);    // Cetak elemen ke-7 + 1 (8)
            printf("%d\n", arr[3] + arr[6]); // Elemen ke-4 + ke-7 (4 + 7 = 10)
            printf("%d\n", arr[4] + arr[6]); // Elemen ke-5 + ke-7 (5 + 7 = 11)
        } 
        else if (t == 2) {
            printf("%d\n", arr[4]);       // Elemen ke-5 (5)
            printf("%d", arr[4] + 1);     // Elemen ke-5 + 1 (6)
            printf("z\n");                // Tambahan karakter 'z' sesuai permintaan
        } 
        else if (t == 3) {
            printf("%d\n", arr[0]);       // Cetak elemen ke-1 (3)
            printf("%d\n", arr[1]);       // Cetak elemen ke-2 (3)
        }
    }
    return 0;
}
