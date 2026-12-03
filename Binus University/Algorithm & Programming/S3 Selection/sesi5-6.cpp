// A
// #include <stdio.h>
// int main(){
//     int a;
//     scanf("%d", &a); getchar();
//     if (a % 2){
//         printf("ODD\n");
//     }
//     else {
//         printf("EVEN\n");
//     }
// }


// B
// #include <stdio.h>
// int main(){
//     int T;
//     scanf("%d", &T); getchar();
//     for(int i = 1; i <= T; i++){
//         int K, N, M;
//         scanf("%d %d %d", &K, &N, &M); getchar();
//         if ( N + M >= K){
//             printf("Case #%d: yes\n", i);
//         }
//         else {
//             printf("Case #%d: no\n", i);
//         }
//     }
// }


// C
// #include <stdio.h>
// int main(){
//     int T;
//     scanf("%d", &T); getchar();
//     for(int i = 1; i <= T; i++){
//         int a, b;
//         scanf("%d %d", &a, &b); getchar();
//         if(a > b){
//             printf("Case #%d: Go-Jo\n", i);
//         }
//         else{
//             printf("Case #%d: Bi-Pay\n", i);
//         }
//     }
// }


// D
// #include <stdio.h>
// int main(){
//     int T;
//     scanf("%d", &T); getchar();
//     for(int i = 1; i <= T; i++){
//         int A,B;
//         scanf("%d %d", &A, &B); getchar();
//         if((A * B) % 2 == 0){
//             printf("Case #%d: Party time!\n", i);
//         }
//         else {
//             printf("Case #%d: Need more frogs\n", i);
//         }
//     }
//}


// E
// #include <stdio.h>
// int main(){
//     long long int a, b, c, d;
//     scanf("%lld %lld %lld %lld", &a, &b, &c, &d); getchar();
//     if (a * b > c + d){
//         printf("True\n");
//     }
//     else{
//         printf("False\n");
//     }
// }


// F
// #include <stdio.h>
// int main() {
//     int d, s, t;
//     scanf("%d %d %d", &d, &s, &t); getchar();
    
//     if (d > s && d > t) {
//         printf("Daging\n");
//         if (s > t) {
//             printf("Sayur\nTelur\n");
//         } else {
//             printf("Telur\nSayur\n");
//         }
//     } else if (s > d && s > t) {
//         printf("Sayur\n");
//         if (d > t) {
//             printf("Daging\nTelur\n");
//         } else {
//             printf("Telur\nDaging\n");
//         }
//     } else if (t > d && t > s) {
//         printf("Telur\n");
//         if (d > s) {
//             printf("Daging\nSayur\n");
//         } else {
//             printf("Sayur\nDaging\n");
//         }
//     }
//     return 0;
// }


// G
// #include <stdio.h>
// int main(){
//     long long int a, b, c, d;
//     scanf("%lld %lld %lld %lld", &a, &b, &c, &d); getchar();
//     if(a * b == c - d){
//         printf("True\n");
//     }
//     else {
//         printf("False\n");
//     }
// }


// H
// #include <stdio.h>
// int main(){
//     char x1,x2,x3
//     scanf("%c %c %c", &x1, &x2, &x3); getchar();
//     if(x1 <= x2 && x1 <= x3){
//         if(x2 <= x3){
//             printf("1 2 3\n");
//         }
//         else {
//             printf("1 3 2\n");
//         }
//     }
//     else if(x2 <= x1 && x2 <= x3){
//         if(x1 <= x3){
//             printf("2 1 3\n");
//         }
//         else {
//             printf("2 3 1\n");
//         }
//     }
//     else if(x3 <= x1 && x3 <= x2){
//         if(x2 <= x1){
//             printf("3 2 1\n");
//         }
//         else {
//             printf("3 1 2\n");
//         }    
//     }
// }


// I
// #include <stdio.h>
// int main() {
//     int T;
//     scanf("%d", &T); getchar();
//     for (int i = 1; i <= T; ++i) {
//         int A, B, C;
//         scanf("%d %d %d", &A, &B, &C); getchar();
//         int cashback = (A * B) / 100;
//         if (cashback > C) {
//             cashback = C;
//         } else {
//             cashback = cashback;
//         }
//         printf("Case #%d: %d\n", i, cashback);
//     }
//     return 0;
// }


// J
// #include <stdio.h>
// int main(){
//     int x, y, k;
//     scanf("%d %d %d", &x, &y, &k); getchar();
//     for(int i = 0; i < 100; i++){
//         int posisi1 = x + i;
//         int posisi2 = y - i;
//         if(posisi1 == posisi2 && posisi1 == k){
//             printf("%d\n", i);
//             return 0;
//         }
//     }
//     printf("-1\n");
// }