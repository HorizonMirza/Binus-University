//A
// #include <stdio.h>

// int count = 0; // Variabel global untuk menghitung pemanggilan fungsi F(n) saat n kelipatan 3

// int F(int n) {
//     // Jika n adalah kelipatan 3, tambahkan count
//     if (n % 3 == 0) {
//         count++;
//     }

//     // Kasus dasar
//     if (n == 0) return 1;
//     if (n == 1) return 2;

//     // Jika n adalah kelipatan 5
//     if (n % 5 == 0) {
//         return n * 2;
//     }

//     // Kasus umum
//     return F(n - 1) + n + F(n - 2) + n - 2;
// }

// int main() {
//     int T, N;

//     // Input jumlah test case
//     scanf("%d", &T);

//     for (int t = 1; t <= T; t++) {
//         scanf("%d", &N);

//         // Reset jumlah pemanggilan untuk setiap test case
//         count = 0;

//         // Hitung F(N)
//         int result = F(N);

//         // Tampilkan hasil
//         printf("Case #%d: %d %d\n", t, result, count);
//     }

//     return 0;
// }

// B
#include <stdio.h>

void sumLeaves(int index, int n, int tree[], int sum, int *results, int *count) {
    // Jika index di luar batas array, hentikan
    if (index > n) return;

    // Tambahkan nilai node saat ini ke jumlah
    sum += tree[index - 1];

    // Cek jika ini adalah cabang terbawah (tidak memiliki anak)
    if (2 * index > n && 2 * index + 1 > n) {
        results[*count] = sum;
        (*count)++;
        return;
    }

    // Rekursif ke cabang kiri
    sumLeaves(2 * index, n, tree, sum, results, count);

    // Rekursif ke cabang kanan
    sumLeaves(2 * index + 1, n, tree, sum, results, count);
}

int main() {
    int T;
    scanf("%d", &T); // Membaca jumlah test case

    for (int t = 1; t <= T; t++) {
        int N;
        scanf("%d", &N); // Membaca jumlah node di pohon

        int tree[N];
        for (int i = 0; i < N; i++) {
            scanf("%d", &tree[i]); // Membaca nilai tiap node
        }

        int results[N]; // Array untuk menyimpan jumlah daun per cabang terbawah
        int count = 0;  // Counter untuk hasil

        // Mulai rekursi dari akar (indeks 1)
        sumLeaves(1, N, tree, 0, results, &count);

        // Cetak hasil untuk test case ini
        printf("Case #%d:\n", t);
        for (int i = 0; i < count; i++) {
            printf("%d\n", results[i]);
        }
    }

    return 0;
}



// C
// #include <stdio.h>

// // Fungsi rekursif untuk menghitung nilai Ackermann
// int ackermann(int m, int n) {
//     if (m == 0) {
//         return n + 1;
//     } else if (m > 0 && n == 0) {
//         return ackermann(m - 1, 1);
//     } else {
//         return ackermann(m - 1, ackermann(m, n - 1));
//     }
// }

// int main() {
//     int m, n;

//     // Membaca nilai M dan N
//     scanf("%d %d", &m, &n);

//     // Memastikan input sesuai dengan constraints
//     if (m < 1 || m > 3 || n < 1 || n > 10) {
//         printf("Input out of constraints\n");
//         return 1;
//     }

//     // Menghitung hasil fungsi Ackermann
//     int result = ackermann(m, n);

//     // Menampilkan hasil
//     printf("result: %d\n", result);

//     return 0;
// }


// D
// #include <stdio.h>

// #define MAX 1000000 // Batas maksimum nilai yang bisa dimemoisasi
// #define MIN 1       // Nilai minimum untuk N

// // Array untuk memoization
// long long memo[MAX + 1];

// // Fungsi untuk menghitung F(N)
// long long F(long long n) {
//     if (n == 1) return 1; // Basis kasus
//     if (n <= MAX && memo[n] != 0) return memo[n]; // Cek memoization

//     long long result;
//     if (n % 2 == 0) {
//         result = F(n / 2);
//     } else {
//         result = F(n - 1) + F(n + 1);
//     }

//     // Simpan ke memoization jika dalam batas
//     if (n <= MAX) memo[n] = result;
//     return result;
// }

// int main() {
//     int T;
//     scanf("%d", &T); // Membaca jumlah test case

//     for (int t = 1; t <= T; t++) {
//         long long N;
//         scanf("%lld", &N); // Membaca nilai N

//         long long result = F(N); // Hitung F(N)
//         printf("Case #%d: %lld\n", t, result); // Cetak hasil
//     }

//     return 0;
// }

// E
// #include <stdio.h>

// // Fungsi rekursif untuk menghitung jumlah total pohon
// int calculateSum(int arr[], int n) {
//     if (n == 0) return 0; // Basis rekursi: jika tidak ada elemen
//     return arr[n - 1] + calculateSum(arr, n - 1); // Tambahkan elemen terakhir dengan hasil rekursi
// }

// int main() {
//     int T; // Jumlah test case
//     scanf("%d", &T);

//     for (int t = 1; t <= T; t++) {
//         int N; // Jumlah hari
//         scanf("%d", &N);

//         int trees[N]; // Array untuk jumlah pohon tiap hari
//         for (int i = 0; i < N; i++) {
//             scanf("%d", &trees[i]); // Input jumlah pohon
//         }

//         // Hitung total pohon menggunakan fungsi rekursif
//         int totalTrees = calculateSum(trees, N);

//         // Cetak hasil
//         printf("Case #%d: %d\n", t, totalTrees);
//     }

//     return 0;
// }


// F
// #include <stdio.h>
// #include <string.h>

// // Fungsi rekursif untuk membalikkan string
// void reverseString(char *str, int start, int end) {
//     if (start >= end) return; // Basis rekursi: jika pointer start >= end

//     // Tukar karakter
//     char temp = str[start];
//     str[start] = str[end];
//     str[end] = temp;

//     // Rekurensi untuk karakter berikutnya
//     reverseString(str, start + 1, end - 1);
// }

// int main() {
//     int T; // Jumlah test case
//     scanf("%d", &T);
//     getchar(); // Konsumsi newline setelah angka T

//     for (int t = 1; t <= T; t++) {
//         char str[1001];
//         fgets(str, 1001, stdin); // Membaca string termasuk spasi
//         str[strcspn(str, "\n")] = '\0'; // Hapus newline di akhir string

//         // Hitung panjang string dan panggil fungsi reverse
//         int length = strlen(str);
//         reverseString(str, 0, length - 1);

//         // Cetak hasil
//         printf("Case #%d: %s\n", t, str);
//     }

//     return 0;
// }


//G
// #include <stdio.h>
// #include <string.h>
// #include <stdbool.h>

// // Fungsi rekursif untuk memeriksa palindrom
// bool isPalindrome(const char *str, int start, int end) {
//     if (start >= end) return true; // Basis rekursi: string kosong atau satu karakter
//     if (str[start] != str[end]) return false; // Jika karakter tidak cocok, bukan palindrom
//     return isPalindrome(str, start + 1, end - 1); // Rekursi untuk bagian dalam string
// }

// int main() {
//     int T; // Jumlah test case
//     scanf("%d", &T);
//     getchar(); // Konsumsi newline setelah angka T

//     for (int t = 1; t <= T; t++) {
//         char str[1001];
//         fgets(str, 1001, stdin); // Membaca string termasuk newline
//         str[strcspn(str, "\n")] = '\0'; // Menghapus newline di akhir string

//         // Hitung panjang string
//         int length = strlen(str);

//         // Periksa apakah string adalah palindrom
//         bool result = isPalindrome(str, 0, length - 1);

//         // Cetak hasil
//         printf("Case #%d: %s\n", t, result ? "yes" : "no");
//     }

//     return 0;
// }


// H
// #include <stdio.h>
// #include <string.h>

// #define MAX_LENGTH 10000

// void generateFiboString(char *result, int n, char s0, char s1) {
//     char fib[16][MAX_LENGTH];
//     // Initialize base cases
//     fib[0][0] = s0;
//     fib[0][1] = '\0';
//     fib[1][0] = s1;
//     fib[1][1] = '\0';

//     for (int i = 2; i <= n; i++) {
//         strcpy(fib[i], fib[i - 1]);  // Copy S[n-1]
//         strcat(fib[i], fib[i - 2]); // Append S[n-2]
//     }

//     strcpy(result, fib[n]); // Store the result
// }

// int main() {
//     int T; // Number of test cases
//     scanf("%d", &T);

//     for (int t = 1; t <= T; t++) {
//         int n;
//         char s0, s1;
//         char result[MAX_LENGTH];

//         scanf("%d %c %c", &n, &s0, &s1);

//         generateFiboString(result, n, s0, s1);

//         printf("Case #%d: %s\n", t, result);
//     }

//     return 0;
// }


// I
// #include <stdio.h>

// // Array untuk menyimpan jumlah panggilan fungsi Fibo
// int call_count[31];

// // Fungsi untuk menghitung jumlah panggilan
// void precomputeFiboCalls() {
//     call_count[0] = 1; // Fibo(0) dipanggil sekali
//     call_count[1] = 1; // Fibo(1) dipanggil sekali

//     for (int i = 2; i <= 30; i++) {
//         call_count[i] = call_count[i - 1] + call_count[i - 2] + 1;
//     }
// }

// int main() {
//     int T; // Jumlah test case
//     scanf("%d", &T);

//     precomputeFiboCalls();

//     for (int t = 1; t <= T; t++) {
//         int n;
//         scanf("%d", &n);
//         printf("Case #%d: %d\n", t, call_count[n]);
//     }

//     return 0;
// }


// J
// #include <stdio.h>

// int countStepsToReachOne(int n) {
//     int count = 0;
//     while (n != 1) {
//         if (n % 2 == 0) {
//             n /= 2; // Jika genap, bagi dua
//         } else {
//             n = 3 * n + 1; // Jika ganjil, kalikan tiga lalu tambahkan satu
//         }
//         count++;
//     }
//     return count;
// }

// int main() {
//     int T; // Jumlah test case
//     scanf("%d", &T);

//     for (int t = 1; t <= T; t++) {
//         int N;
//         scanf("%d", &N);

//         // Hitung jumlah langkah untuk mencapai angka 1
//         int steps = countStepsToReachOne(N);

//         // Jika jumlah langkah ganjil, Jojo menang (karena Jojo mulai lebih dulu)
//         if (steps % 2 == 1) {
//             printf("Case #%d: Jojo\n", t);
//         } else { // Jika genap, Lili menang
//             printf("Case #%d: Lili\n", t);
//         }
//     }

//     return 0;
// }


// K
// #include <stdio.h>

// int findFibonacci(int F0, int F1, int K) {
//     if (K == 1) return F0;
//     if (K == 2) return F1;

//     int a = F0, b = F1, next;
//     for (int i = 3; i <= K; i++) {
//         next = a + b;
//         a = b;
//         b = next;
//     }
//     return b;
// }

// int main() {
//     int F0, F1, K;
    
//     // Input dua angka pertama F0 dan F1
//     scanf("%d %d", &F0, &F1);

//     // Input angka ke-K yang dicari
//     scanf("%d", &K);

//     // Temukan angka ke-K dan tampilkan
//     int result = findFibonacci(F0, F1, K);
//     printf("%d\n", result);

//     return 0;
// }


// L
// #include <stdio.h>

// int findJojonanci(int N, int X, int Y) {
//     if (N == 0) return X;
//     if (N == 1) return Y;

//     int a = X, b = Y, next;
//     for (int i = 2; i <= N; i++) {
//         next = b - a; // Ai = Ai-1 - Ai-2
//         a = b;
//         b = next;
//     }
//     return b;
// }

// int main() {
//     int T; // Jumlah test case
//     scanf("%d", &T);

//     for (int t = 1; t <= T; t++) {
//         int N, X, Y;
//         scanf("%d %d %d", &N, &X, &Y);

//         int result = findJojonanci(N, X, Y);
//         printf("Case #%d: %d\n", t, result);
//     }

//     return 0;
// }


//M
// #include <stdio.h>

// // Fungsi rekursif untuk memeriksa apakah A bisa diubah menjadi B
// int canTransform(int A, int B) {
//     if (A == B) {
//         return 1; // Jika A sama dengan B
//     }
//     if (A < B) {
//         return 0; // Jika A lebih kecil dari B, tidak mungkin A mencapai B
//     }

//     // Operasi yang bisa dilakukan
//     if (A % 2 == 0) {
//         return canTransform(A / 2, B); // Jika genap, bagi dua
//     } else {
//         return canTransform(A * 3 + 1, B); // Jika ganjil, kali tiga tambah satu
//     }
// }

// int main() {
//     int T; // Jumlah test case
//     scanf("%d", &T);

//     for (int t = 1; t <= T; t++) {
//         int A, B;
//         scanf("%d %d", &A, &B);

//         // Cek apakah A bisa diubah menjadi B
//         if (canTransform(A, B)) {
//             printf("Case #%d: YES\n", t);
//         } else {
//             printf("Case #%d: NO\n", t);
//         }
//     }

//     return 0;
// }


// N
// #include <stdio.h>
// #include <stdlib.h>

// #define BOARD_SIZE 8

// // Semua kemungkinan gerakan kuda
// int dx[] = {2, 2, -2, -2, 1, 1, -1, -1};
// int dy[] = {1, -1, 1, -1, 2, -2, 2, -2};

// // Fungsi untuk mengecek apakah koordinat valid di papan catur
// int isValid(int x, int y) {
//     return x >= 1 && x <= BOARD_SIZE && y >= 1 && y <= BOARD_SIZE;
// }

// // Fungsi rekursif untuk mengecek apakah kuda bisa bertemu
// int canMeet(int x1, int y1, int x2, int y2, int N) {
//     if (x1 == x2 && y1 == y2) return 1; // Jika sudah bertemu
//     if (N == 0) return 0; // Tidak ada langkah tersisa

//     for (int i = 0; i < 8; i++) {
//         int nx1 = x1 + dx[i], ny1 = y1 + dy[i];
//         if (isValid(nx1, ny1)) {
//             for (int j = 0; j < 8; j++) {
//                 int nx2 = x2 + dx[j], ny2 = y2 + dy[j];
//                 if (isValid(nx2, ny2) && canMeet(nx1, ny1, nx2, ny2, N - 1)) {
//                     return 1;
//                 }
//             }
//         }
//     }
//     return 0;
// }

// // Fungsi untuk mengonversi koordinat papan catur (misalnya A1 -> 1,1)
// void convertPosition(char *pos, int *x, int *y) {
//     *x = pos[0] - 'A' + 1;
//     *y = pos[1] - '0';
// }

// int main() {
//     int T; // Jumlah test case
//     scanf("%d", &T);

//     for (int t = 1; t <= T; t++) {
//         int N;
//         char pos1[3], pos2[3];
//         int x1, y1, x2, y2;

//         scanf("%d", &N);
//         scanf("%s %s", pos1, pos2);

//         // Konversi posisi papan catur
//         convertPosition(pos1, &x1, &y1);
//         convertPosition(pos2, &x2, &y2);

//         // Cek apakah kedua kuda bisa bertemu
//         if (canMeet(x1, y1, x2, y2, N)) {
//             printf("Case #%d: YES\n", t);
//         } else {
//             printf("Case #%d: NO\n", t);
//         }
//     }

//     return 0;
// }


// O
// #include <stdio.h>
// #include <string.h>

// #define MAX 100

// // Gerakan Pacmon ke atas, bawah, kiri, kanan
// int dx[4] = {-1, 1, 0, 0};
// int dy[4] = {0, 0, -1, 1};

// int N, M;
// char map[MAX][MAX];
// int visited[MAX][MAX];

// // Fungsi untuk mengecek apakah posisi valid di peta
// int isValid(int x, int y) {
//     return x >= 0 && x < N && y >= 0 && y < M && map[x][y] != '#' && !visited[x][y];
// }

// // Fungsi rekursif untuk menghitung jumlah makanan yang bisa dimakan
// int dfs(int x, int y) {
//     if (!isValid(x, y)) {
//         return 0;
//     }

//     visited[x][y] = 1;

//     int food = (map[x][y] == '*') ? 1 : 0; // Jika posisi memiliki makanan, tambahkan

//     for (int i = 0; i < 4; i++) {
//         food += dfs(x + dx[i], y + dy[i]); // Rekursi ke 4 arah
//     }

//     return food;
// }

// int main() {
//     int T;
//     scanf("%d", &T);

//     for (int t = 1; t <= T; t++) {
//         scanf("%d %d", &N, &M);

//         int startX = -1, startY = -1;

//         // Input peta permainan dan cari posisi Pacmon
//         for (int i = 0; i < N; i++) {
//             scanf("%s", map[i]);
//             for (int j = 0; j < M; j++) {
//                 if (map[i][j] == 'P') {
//                     startX = i;
//                     startY = j;
//                 }
//             }
//         }

//         memset(visited, 0, sizeof(visited)); // Reset visited array

//         // Mulai DFS dari posisi Pacmon
//         int result = dfs(startX, startY);

//         printf("Case #%d: %d\n", t, result);
//     }

//     return 0;
// }


// P
// #include <stdio.h>

// // Fungsi rekursif untuk menghitung Jobonacci ke-N
// int jobonacci(int n) {
//     if (n == 0) return 0; // Base case untuk jobonacci[0]
//     if (n == 1 || n == 2 || n % 2 == 1) return 1; // Base case untuk jobonacci[1], jobonacci[2], atau bilangan ganjil
//     return jobonacci(n - 1) + jobonacci(n - 2); // Rekursi untuk bilangan genap
// }

// int main() {
//     int N;
//     scanf("%d", &N);

//     int result = jobonacci(N);
//     printf("%d\n", result);

//     return 0;
// }


// Q
// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// // Ukuran papan catur
// #define BOARD_SIZE 8

// // Gerakan kuda pada papan catur
// int dx[8] = {2, 1, -1, -2, -2, -1, 1, 2};
// int dy[8] = {1, 2, 2, 1, -1, -2, -2, -1};

// // Fungsi untuk memeriksa apakah posisi valid di papan catur
// int isValid(int x, int y) {
//     return x >= 0 && x < BOARD_SIZE && y >= 0 && y < BOARD_SIZE;
// }

// // Fungsi untuk mengonversi koordinat catur (e.g., A5) menjadi indeks array
// void parseCoordinate(char *pos, int *x, int *y) {
//     *x = pos[0] - 'A';
//     *y = pos[1] - '1';
// }

// // Struktur untuk BFS
// typedef struct {
//     int x, y, steps;
// } Node;

// // Fungsi untuk menghitung langkah minimum menggunakan BFS
// int minSteps(int startX, int startY, int targetX, int targetY) {
//     int visited[BOARD_SIZE][BOARD_SIZE] = {0}; // Menandai posisi yang sudah dikunjungi
//     Node queue[BOARD_SIZE * BOARD_SIZE]; // Antrian untuk BFS
//     int front = 0, rear = 0;

//     // Tambahkan posisi awal ke antrian
//     queue[rear++] = (Node){startX, startY, 0};
//     visited[startX][startY] = 1;

//     while (front < rear) {
//         Node current = queue[front++];

//         // Jika mencapai posisi target, kembalikan jumlah langkah
//         if (current.x == targetX && current.y == targetY) {
//             return current.steps;
//         }

//         // Periksa semua gerakan kuda
//         for (int i = 0; i < 8; i++) {
//             int nx = current.x + dx[i];
//             int ny = current.y + dy[i];

//             if (isValid(nx, ny) && !visited[nx][ny]) {
//                 visited[nx][ny] = 1;
//                 queue[rear++] = (Node){nx, ny, current.steps + 1};
//             }
//         }
//     }

//     return -1; // Tidak mungkin (tidak akan terjadi pada kasus valid)
// }

// int main() {
//     int T;
//     scanf("%d", &T);

//     for (int t = 1; t <= T; t++) {
//         char start[3], target[3];
//         scanf("%s %s", start, target);

//         int startX, startY, targetX, targetY;
//         parseCoordinate(start, &startX, &startY);
//         parseCoordinate(target, &targetX, &targetY);

//         int result = minSteps(startX, startY, targetX, targetY);
//         printf("Case #%d: %d\n", t, result);
//     }

//     return 0;
// }


// r
// #include <stdio.h>
// #include <string.h>

// #define MAX 100

// // Gerakan untuk penyebaran air (atas, bawah, kiri, kanan)
// int dx[4] = {-1, 1, 0, 0};
// int dy[4] = {0, 0, -1, 1};

// int N, M;
// char map[MAX][MAX];
// int visited[MAX][MAX];

// // Fungsi untuk memeriksa apakah posisi valid di peta
// int isValid(int x, int y) {
//     return x >= 0 && x < N && y >= 0 && y < M && map[x][y] == '.' && !visited[x][y];
// }

// // Fungsi rekursif untuk menghitung jumlah lantai yang terkena banjir
// int floodFill(int x, int y) {
//     if (!isValid(x, y)) {
//         return 0;
//     }

//     visited[x][y] = 1;

//     int tiles = 1; // Lantai saat ini dihitung
//     for (int i = 0; i < 4; i++) {
//         tiles += floodFill(x + dx[i], y + dy[i]); // Rekursi untuk keempat arah
//     }

//     return tiles;
// }

// int main() {
//     int T;
//     scanf("%d", &T);

//     for (int t = 1; t <= T; t++) {
//         scanf("%d %d", &N, &M);

//         int startX = -1, startY = -1;

//         // Input peta rumah dan cari posisi sumber air
//         for (int i = 0; i < N; i++) {
//             scanf("%s", map[i]);
//             for (int j = 0; j < M; j++) {
//                 if (map[i][j] == 'S') {
//                     startX = i;
//                     startY = j;
//                 }
//             }
//         }

//         memset(visited, 0, sizeof(visited)); // Reset array visited

//         // Hitung lantai yang terkena banjir mulai dari sumber air
//         int result = floodFill(startX, startY);

//         printf("Case #%d: %d\n", t, result);
//     }

//     return 0;
// }
