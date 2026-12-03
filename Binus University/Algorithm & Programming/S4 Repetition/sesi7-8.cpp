//A
// #include <stdio.h>
// int main(){
//     int a, b;
//     scanf("%d %d", &a, &b); getchar();
//     for(int i = 0; i < b; i++){
//         printf("%d\n", a + i);
//     }
// }


// AA
// #include <stdio.h>
// int main() {
//     int N, i;
//     int position = 0;
//     scanf("%d", &N); getchar();

//     for (i = 0; i < N; i++) {
//         int roll;
//         scanf("%d", &roll); getchar();
//         position = position + roll;

//         if (position == 9) position = 21;
//         else if (position == 33) position = 42;
//         else if (position == 76) position = 92;
//         else if (position == 53) position = 37;
//         else if (position == 80) position = 59;
//         else if (position == 97) position = 88;
//     }
//     printf("%d\n", position);
//     return 0;
// }


// AB
// #include <stdio.h>
// int main(){
//     int T;
//     scanf("%d", &T); getchar();
//     for(int t = 1; t <= T; t++){
//         int N, A, B, C, D;
//         scanf("%d %d %d %d %d", &N, &A, &B, &C, &D); getchar();

//         int count = 0;
//         for(int i = 1; i <= N; i++){
//             if(i % A == 0 || i % B == 0 || i % C == 0 || i % D == 0){
//                 count++;
//             }
//         }
//         printf("Case #%d: %d\n", t, count);
//     }
//     return 0;
// }


// AC
// #include <stdio.h>
// int main(){
//     int t, n, m;
//     scanf("%d", &t); getchar();
//     for(int i = 1; i <= t; i++){
//         scanf("%d %d", &n, &m); getchar();
//         int harga[10000];
//         for(int j = 0; j < n; j++){
//             scanf("%d", &harga[j]); getchar();
//         }
//         int min = harga[0];
//         for(int j = 1; j < n; j++){
//             if(harga[j] < min){
//                 min = harga[j];
//             }
//         }
//         long long int total = m / min;
//         printf("Case #%d: %lld\n", i, total);
//     }
// }



// AD
// #include <stdio.h>
// int main(){
//     int n;
//     int frekuensi[1001] = {0};
//     scanf("%d", &n); getchar();
//     for(int i = 0; i < n; i++){
//         int tipe;
//         scanf("%d", &tipe); getchar();
//         frekuensi[tipe]++;
//     }

//     int maxFreq = 0;
//     for(int i = 1; i <= 1000; i++){
//         if(frekuensi[i] > maxFreq){
//             maxFreq = frekuensi[i];
//         }
//     }
//     printf("%d\n", maxFreq);
// }



// AE
// #include <stdio.h>
// int main(){
//     int t;
//     scanf("%d", &t); getchar();
//     for(int i = 1; i <= t; i++){
//         int r, h;
//         scanf("%d %d", &r, &h); getchar();

//         double hasil = 2 * 3.14 * r * r + 2 * 3.14 * r * h;
//         printf("Case #%d: %.2f\n", i, hasil);
//     }
// }


// AF
// #include <stdio.h>

// // Fungsi untuk menghitung jumlah bit '1' dalam representasi biner
// int countOnBits(int num) {
//     int count = 0;
//     while (num > 0) {
//         count += (num & 1); // Tambah jika bit paling kanan adalah 1
//         num >>= 1;          // Geser ke kanan untuk memproses bit berikutnya
//     }
//     return count;
// }
// int main() {
//     int T; // Jumlah kasus uji
//     scanf("%d", &T);

//     for (int t = 1; t <= T; t++) {
//         int N; // Ukuran array
//         scanf("%d", &N);

//         int arr[100]; // Array untuk menyimpan nilai input
//         for (int i = 0; i < N; i++) {
//             scanf("%d", &arr[i]);
//         }

//         int count3On = 0, countLess3On = 0;

//         // Hitung semua pasangan (i < j)
//         for (int i = 0; i < N; i++) {
//             for (int j = i + 1; j < N; j++) {
//                 int xorVal = arr[i] ^ arr[j]; // Operasi XOR
//                 int onBits = countOnBits(xorVal); // Hitung bit '1' dari hasil XOR

//                 if (onBits >= 3) {
//                     count3On++; // Memenuhi syarat ≥ 3 bit ON
//                 } else {
//                     countLess3On++; // Tidak memenuhi syarat
//                 }
//             }
//         }

//         // Output hasil sesuai format yang diminta
//         printf("Case #%d: %d %d\n", t, count3On, countLess3On);
//     }

//     return 0;
// }



// AG
// #include <stdio.h>
// int main(){
//     int t;
//     scanf("%d", &t); getchar();
//     for(int i = 1; i <= t; i++){
//         int N;
//         scanf("%d", &N); getchar();
//         printf("Case %d: ", i);

//         for(int j = 0; j < N; j++){
//             int stok = (j * (j + 1)) / 2 + 1;
//             printf("%d", stok);

//             if(j < N - 1){
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
// }

// AH
// #include <stdio.h>
// int main(){
//     int t;
//     scanf("%d", &t); getchar();
//     for(int i = 1; i <= t; i++){
//         long long int N;
//         scanf("%lld", &N); getchar();

//         long long int length = 0;
//         while( N > 0){
//             N /= 10;
//             length++;
//         }
//         printf("Case #%d: %lld\n", i, length);
//     }
// }


// AI
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();

//     for (int t = 1; t <= T; t++) {
//         int N;
//         scanf("%d", &N); getchar();

//         long long sum = 0, leftSum = 0;
//         int arr[N];
//         for (int i = 0; i < N; i++) {
//             scanf("%d", &arr[i]); getchar();
//             sum += arr[i];
//         }
//         int possible = 0;
//         for (int i = 0; i < N; i++) {
//             leftSum += arr[i];
//             if (leftSum * 2 == sum) {
//                 possible = 1;
//                 break;
//             }
//         }
//         printf("Case #%d: %s\n", t, possible ? "Yes" : "No");
//     }
//     return 0;
// }


// AJ
// #include <stdio.h>
// int main(){
//     int t;
//     scanf("%d", &t); getchar();
//     int total = 0;
//     for(int i = 0; i < t; i++){
//         int angka;
//         scanf("%d", &angka); getchar();
//         total = total + angka;
//     }
//     printf("%d\n", total);
// }


// AK
// #include <stdio.h>
// int main(){
//     int t;
//     scanf("%d", &t); getchar();

//     int count = 0;
//     int prev = 0;
//     for(int i = 0; i < t; i++){
//         int current;
//         scanf("%d", &current); getchar();

//         if (current <= prev){
//             printf("%d ", count);
//             count = 0;
//         }
//         count++;
//         prev = current;
//     }
//     printf("%d\n", count);
// }



// AL
// #include <stdio.h>
// int main(){
//     int N, M;
//     scanf("%d %d", &N, &M); getchar();
//     int maxW = 0;
//     int maxA = 0;

//     for(int i = 0; i < N; i++){
//         int weapon;
//         scanf("%d", &weapon); getchar();
//         if (weapon > maxW){
//             maxW = weapon;
//         }
//     }

//     for(int i = 0; i < M; i++){
//         int attack;
//         scanf("%d", &attack); getchar();
//         if (attack > maxA){
//             maxA = attack;
//         }
//     }

//     if (maxW > maxA){
//         printf("The dark secret was true\n");
//     }
//     else {
//         printf("Secret debunked\n");
//     }
// }


// AM
// #include <stdio.h>
// int main(){
//     int t;
//     scanf("%d", &t); getchar();
//     for(int i = 1; i <= t; i++){
//         int N;
//         scanf("%d", &N); getchar();
        
//         printf("Case #%d:\n", i);
//         for(int j = 1; j <= N; j++){
//             if ((j % 3 == 0 || j % 5 == 0) &&  j % 15 != 0){
//                 printf("%d Jojo\n", j);
//             }
//             else{
//                 printf("%d Lili\n", j);
//             }
//         }
//     }
// }


// AN
// #include <stdio.h>
// int main(){
//     int t;
//     scanf("%d", &t); getchar();

//     for(int j = 1; j <= t; j++){
//         int A, B, C, D, E, F;
//         scanf("%d %d %d %d %d %d", &A, &B, &C, &D, &E, &F); getchar();

//         printf("Case #%d: ", j);
//         for (int i = 0; i < A; i++) printf("a");
//         for (int i = 0; i < B; i++) printf("s");
//         for (int i = 0; i < C; i++) printf("h");
//         for (int i = 0; i < D; i++) printf("i");
//         for (int i = 0; i < E; i++) printf("a");
//         for (int i = 0; i < F; i++) printf("p");
//         printf("\n");
//     }
// }


// AO
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();
//     for (int t = 1; t <= T; t++) {
//         int N;
//         scanf("%d", &N); getchar();

//         char S[N + 1];
//         scanf(" %[^\n]", S); getchar();

//         printf("Case #%d: ", t);

//         for (int i = 0; i < N; i++) {
//             if (S[i] >= 'a' && S[i] <= 'z') {
//                 printf("%c", S[i]);
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }


// AP
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();

//     for (int t = 1; t <= T; t++) {
//         int N;
//         long long K;
//         scanf("%d %lld", &N, &K); getchar();
//         char S[N + 1];
//         scanf("%s", S);
//         K = K % 26;

//         printf("Case #%d: ", t);
//         for (int i = 0; i < N; i++) {
//             int num = S[i] - 'a';
//             num = (num + K) % 26;
//             printf("%c", num + 'a');
//         }
//         printf("\n");
//     }
//     return 0;
// }


// AQ
// #include <stdio.h>
// int main() {
//     int T; // Jumlah kasus uji
//     scanf("%d", &T); // Membaca jumlah kasus

//     for (int t = 1; t <= T; t++) {
//         char S[101]; // Input string alamat IPv10
//         scanf("%s", S); // Membaca string alamat

//         int valid = 1;  // Flag untuk validitas
//         int count = 0;  // Menghitung jumlah bagian angka
//         int numDigits = 0; // Menghitung jumlah digit di bagian saat ini

//         // 1. Cek titik di awal atau akhir
//         if (S[0] == '.' || S[99] == '.') {
//             valid = 0; // Tidak valid langsung jika titik di awal/akhir
//         }

//         // 2. Iterasi karakter dalam string
//         for (int i = 0; S[i] != '\0'; i++) {
//             if (S[i] == '.') {
//                 // Cek jika ada dua titik berurutan atau bagian kosong
//                 if (i == 0 || S[i - 1] == '.' || numDigits == 0) {
//                     valid = 0; // Tidak valid jika ada bagian kosong
//                     break;
//                 }

//                 count++;     // Tambah hitungan bagian
//                 numDigits = 0; // Reset jumlah digit untuk bagian berikutnya
//             } 
//             else if (S[i] >= '0' && S[i] <= '9') { // Cek apakah karakter angka
//                 numDigits++; // Tambah jumlah digit
//             } 
//             else { // Jika karakter bukan angka atau titik
//                 valid = 0;
//                 break;
//             }
//         }

//         // 3. Validasi akhir
//         if (numDigits == 0) valid = 0; // Cek bagian kosong terakhir
//         if (count != 5) valid = 0;    // Harus memiliki 5 titik untuk 6 bagian

//         // 4. Cetak hasil
//         printf("Case #%d: %s\n", t, valid ? "YES" : "NO");
//     }
//     return 0;
// }


// AR
// #include <stdio.h>
// int main() {
//     int M, N;
//     scanf("%d %d", &M, &N);

//     for (int t = 0; t < M; t++) {
//         for (int i = 1; i <= N; i++) {
//             for (int j = 1; j <= N - i; j++) {
//                 printf(" ");
//             }
//             for (int j = 1; j <= i; j++) {
//                 printf("*");
//             }
//             printf("\n");
//         }
//         if (t < M - 1) {
//             printf("");
//         }
//     }
// }


// AS
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();

//     for (int t = 1; t <= T; t++) {
//         int N, correct = 0;
//         scanf("%d", &N); getchar();

//         char S[N + 1], K[N + 1];
//         scanf("%s", S); getchar();
//         scanf("%s", K); getchar();

//         for (int i = 0; i < N; i++) {
//             if (S[i] == K[i]) {
//                 correct++;
//             }
//         }
//         int grade = (correct * 100) / N;
//         printf("Case #%d: %d\n", t, grade);
//     }
//     return 0;
// }


// AT



// AU
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();

//     for (int t = 1; t <= T; t++) {
//         int N;
//         scanf("%d", &N); getchar();

//         printf("Case #%d: ", t);
//         for (int i = 0; i < N; i++) {
//             printf("%c", 'a' + i);
//         }
//         printf("\n");
//     }
//     return 0;
// }   


// AV
// #include <stdio.h>
// int main() {
//     int N;
//     scanf("%d", &N); getchar();
//     int count = 0;
//     for (int j = 0; j <= N; j++) {
//         for (int l = 0; l <= N; l++) {
//             int b = N - j - l;
//             if (b >= 0 && b <= N) {
//                 count++;
//             }
//         }
//     }
//     printf("%d\n", count);
//     return 0;
// }



// AW
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();
//     for (int t = 1; t <= T; t++) {
//         int N;
//         scanf("%d", &N); getchar();

//         int scores[N], maxScore = 0, count = 0;
//         for (int i = 0; i < N; i++) {
//             scanf("%d", &scores[i]); getchar();
//             if (scores[i] > maxScore) {
//                 maxScore = scores[i];
//                 count = 1;
//             } else if (scores[i] == maxScore) {
//                 count++;
//             }
//         }
//         printf("Case #%d: %d\n", t, count);
//     }
//     return 0;
// }


// AX
// #include <stdio.h>
// int main(){
//     int N;
//     scanf("%d", &N); getchar();

//     long long int profit = 0;    
//     for(int i = 0; i < N; i++){
//         long long int a;
//         scanf("%lld", &a); getchar();
//         if (a > 0){
//             profit = profit + a;
//         }
//     }
//     printf("%lld\n", profit);
// }

// B
// #include <stdio.h>
// int main(){
//     int A, B;
//     scanf("%d %d", &A, &B); getchar();
//     for(int i = 0; i < B; i++){
//         printf("%d\n", A + i);
//     }
// }


// C
// #include <stdio.h>
// int main(){
//     int A, B;
//     scanf("%d %d", &A, &B); getchar();
//     for(int i = 0; i <= B; i++){
//         printf("%d\n", A + i);
//     }
// }


// D
// #include <stdio.h>
// int main(){
//     int A, B;
//     scanf("%d %d", &A, &B); getchar();
//     for(int i = 0; i <= B; i++){
//         printf("%d\n", A + i);
//     }
// }

// E
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();

//     for (int i = 0; i < T; i++) {
//         int X, P;
//         scanf("%d %d", &X, &P); getchar();
//         int bit = (X >> P) & 1;
//         printf("%d\n", bit);
//     }
//     return 0;
// }


// F

// G
// #include <stdio.h>
// int main(){
//     int t;
//     scanf("%d", &t); getchar();
//     int total = 0;
//     for(int i = 0; i < t; i++){
//         int animal;
//         scanf("%d", &animal); getchar();
//         total = total + animal;
//     }
//     printf("%d\n", total);
// }


// H
// #include <stdio.h>
// int main(){
// int n;
//     scanf("%d", &n);
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < n; j++){
//             printf("*");
//         }
//         printf("\n");
//     }
// }


// I
// #include <stdio.h>
// int main(){
//     int N;
//     scanf("%d", &N); getchar();

//     int jojo, lili, bibi;
//     scanf("%d %d %d", &jojo, &lili, &bibi); getchar();

//     int skorJLB = jojo + lili + bibi;
//     int skor[N];

//     for(int i = 0; i < N; i++){
//         scanf("%d", &skor[i]);
//         skorJLB = skorJLB + skor[i];
//     }

//     int totalpemain = N + 3;
//     float average = (float)skorJLB /totalpemain;

//     if(jojo >= average){
//         printf("Jojo lolos\n");
//     }
//     else {
//         printf("Jojo tidak lolos\n");
//     }

//     if(lili >= average){
//         printf("Lili lolos\n");
//     }
//     else {
//         printf("Lili tidak lolos\n");
//     }

//     if(bibi >= average){
//         printf("Bibi lolos\n");
//     }
//     else {
//         printf("Bibi tidak lolos\n");
//     }
// }


// J
// #include <stdio.h>
// int main(){
//     long long int T;
//     scanf("%lld", &T);
//     for(int i = 1; i <= T; i++){
//         long long int N;
//         scanf("%lld", &N);

//         long long int total = 0;
//         long long int item;
//         for(int j = 0; j < N; j++){
//             scanf("%lld", &item);
//             total = total + item;
//         }
//         printf("Case #%d: %lld\n", i, total);
//     }
// }


// K


// L
// #include <stdio.h>
// int main(){
//     int t;
//     scanf("%d", &t); getchar();
//     for(int i = 1; i <= t; i++){
//         int a, b;
//         scanf("%d %d", &a, &b); getchar();

//         int total = a;
//         int empty = a;

//         while(empty >= b){
//             int newb = empty / b;
//             total = total   + newb;
//             empty = newb + (empty % b);
//         }
//         printf("Case #%d: %d\n", i, total);
//     }
// }


// M
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();

//     for (int t = 1; t <= T; t++) {
//         int N, M;
//         scanf("%d %d", &N, &M); getchar();

//         int totalCost = 0, price;
//         for (int i = 0; i < N; i++) {
//             scanf("%d", &price);
//             totalCost += price;
//         }

//         if (totalCost > M) {
//             printf("Case #%d: Wash dishes\n", t);
//         } else {
//             printf("Case #%d: No worries\n", t);
//         }
//     }
//     return 0;
// }


// N
// #include <stdio.h>
// int main(){
//     int t;
//     scanf("%d", &t); getchar();
//     for(int i = 1; i <= t; i++){
//         int A, B;
//         scanf("%d %d", &A, &B); getchar();

//         int total = A;
//         int empty = A;
//         while(empty  >= B){
//             int news = empty / B;
//             total = total + news;
//             empty = news + (empty % B);
//         }
//         printf("Case #%d: %d\n", i, total);
//     }
// }


// O
// #include <stdio.h>
// int main(){
//     int t;
//     scanf("%d", &t); getchar();
//     for(int i = 1; i <= t; i++){
//         int N, M, K;
//         scanf("%d %d %d", &N, &M, &K); getchar();
//         int max = K;
//         for(int j = 0; j < N; j++){
//             int X;
//             scanf("%d", &X); getchar();
//             if (X <= M && X > max){
//                 max = X;
//             }
//         }
//         printf("Case #%d: %d\n", i, max);
//     }
// }


// P
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();
//     for (int t = 1; t <= T; t++) {
//         int K;
//         scanf("%d", &K); getchar();

//         int jumps = 0;
//         int position = 0;

//         while (position < K) {
//             jumps++;
//             position += jumps;
//         }
//         printf("Case #%d: %d\n", t, jumps);
//     }
//     return 0;
// }


// R
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();

//     for (int t = 1; t <= T; t++) {
//         int N;
//         scanf("%d", &N); getchar();
//         int heights[N];
//         for (int i = 0; i < N; i++) {
//             scanf("%d", &heights[i]); getchar();
//         }

//         int minDiff = (heights[1] - heights[0]) > 0 ? (heights[1] - heights[0]) : -(heights[1] - heights[0]);
//         for (int i = 1; i < N - 1; i++) {
//             int diff = (heights[i + 1] - heights[i]) > 0 ? (heights[i + 1] - heights[i]) : -(heights[i + 1] - heights[i]);
//             if (diff < minDiff) {
//                 minDiff = diff;
//             }
//         }
//         printf("Case #%d: %d\n", t, minDiff);
//     }
//     return 0;
// }


// Q
// #include <stdio.h>
// int main() {
//     long long int T;
//     scanf("%lld", &T); getchar();

//     for (int t = 1; t <= T; t++) {
//         long long int N, X;
//         scanf("%lld %lld", &N, &X); getchar();

//         long long int flipsFromFront = X / 2;
//         long long int flipsFromBack = (N / 2) - (X / 2);

//         long long int minFlips = flipsFromFront < flipsFromBack ? flipsFromFront : flipsFromBack;
//         printf("Case #%d: %lld\n", t, minFlips);
//     }
//     return 0;
// }


// S
// #include <stdio.h>
// int main() {
//     long long int N;
//     long long int P;
//     scanf("%lld %lld", &N, &P); getchar();

//     long long int count = 0;

//     for (int i = 0; i < N; i++) {
//         long long int bi;
//         scanf("%lld", &bi); getchar();

//         if (P > bi) {
//             count++;
//         }
//     }
//     printf("%lld\n", count);
//     return 0;
// }


// T
// #include <stdio.h>
// int main() {
//     int N;
//     scanf("%d", &N); getchar();
//     int count = 0;
//     for (int i = 0; i < N; i++) {
//         int tci, tsi, tvi;
//         scanf("%d %d %d", &tci, &tsi, &tvi);
//             if (tsi > tvi) {
//             count++;
//         }
//     }
//     printf("%d\n", count);
//     return 0;
// }


// U
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();

//     for (int t = 0; t < T; t++) {
//         int N;
//         scanf("%d", &N); getchar();
    //         char S [N + 1];
    //         scanf("%s", &S); getchar();

//         int lili = 0;
//         int bibi = 0;

//         for (int i = 0; i < N; i++) {
//             if (S[i] == 'L') {
//                 lili++;
//             } else if (S[i] == 'B') {
//                 bibi++;
//             }
//         }

//         if (lili > bibi) {
//             printf("Lili\n");
//         } else if (bibi > lili) {
//             printf("Bibi\n");
//         } else {
//             printf("None\n");
//         }
//     }

//     return 0;
// }


// V
// #include <stdio.h>
// int main() {
//     int n, i, j, t;
//     scanf("%d", &t); getchar();

//     for (int k = 0; k < t; k++) {
//         scanf("%d", &n); getchar();

//         for (i = 0; i < n; i++) {
//             for (j = 0; j < n; j++) {
//                 if (i == 0 || i == n - 1 || j == 0 || j == n - 1) {
//                     printf("*");
//                 } else if (i == j || i + j == n - 1) {
//                     printf("*");
//                 } else {
//                     printf(" ");
//                 }
//             }
//             printf("\n");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// W
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();
//     for (int t = 0; t < T; t++) {
//         int N;
//         scanf("%d", &N); getchar();

//         int oddCount = 0, evenCount = 0;

//         for (int i = 0; i < N; i++) {
//             int gangen;
//             scanf("%d", &gangen); getchar();

//             if (gangen % 2 == 0) {
//                 evenCount++;
//             } else {
//                 oddCount++;
//             }
//         }
//         printf("Odd group : %d integer(s).\n", oddCount);
//         printf("Even group : %d integer(s).\n", evenCount);
//         printf("\n");
//     }
//     return 0;
// }


// X
// #include <stdio.h>
// int main() {
//     int a;
//     int N = 1;
//     scanf("%d", &a); getchar();
//     for (int i = 0; i < a; i++) {
//         N = N * 2 + 1;
//     }
//     printf("%d\n", N);
//     return 0;
// }


// Y
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();
//     for (int t = 1; t <= T; t++) {
//         int N, M;
//         scanf("%d %d", &N, &M); getchar();
//         printf("Case #%d:\n", t);

//         for (int i = 0; i < N; i++) {
//             if (i == 0 || i == N - 1) {
//                 for (int j = 0; j < M; j++) {
//                     printf("#");
//                 }
//             } else {
//                 printf("#");
//                 for (int j = 1; j < M - 1; j++) {
//                     printf(" ");
//                 }
//                 printf("#");
//             }
//             printf("\n");
//         }
//     }
//     return 0;
// }


// Z
// #include <stdio.h>
// int main() {
//     int N;
//     scanf("%d", &N); getchar();
//     int position = 0;
//     for (int i = 0; i < N; i++) {
//         int roll;
//         scanf("%d", &roll); getchar();
//         position = (position + roll) % 40;
//         if (position == 30) position = 10;
//         else if (position == 12) position = 28;
//         else if (position == 35) position = 7;
//     }
//     printf("%d\n", position);
//     return 0;
// }
