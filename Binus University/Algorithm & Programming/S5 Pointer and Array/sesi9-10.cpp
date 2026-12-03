// A
// #include <stdio.h>
// int main(){
//     int days;
//     scanf("%d", &days); getchar();

//     int array[days];
//     for(int i = 0; i < days; i++){
//         scanf("%d", &array[i]); getchar();
//     }

//     int friends;
//     scanf("%d", &friends); getchar();

//     for(int i = 1; i <= friends; i++){
//         int mulai, akhir;
//         scanf("%d %d", &mulai, &akhir); getchar();

//         int total = 0;
//         for(int j = mulai-1; j<akhir; j++){
//             total = total + array[j];
//         }
//         printf("Case #%d: %d\n", i, total);
//     }
// }


// B
#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
    long long int full[N+1];
    int counter = 0;
    for (int i = 0; i < N; i++) {
        long long int A;
        scanf("%lld", &A);
        int exist = 0;
        for (int j = 0; j < i; j++) {
            if (full[j] == A) {
                exist = 1;
                break;
            }
        }
        if (exist == 0) {
            full[i] = A;
            counter++;
        }
    }
    printf("%d\n", counter);
    return 0;
}