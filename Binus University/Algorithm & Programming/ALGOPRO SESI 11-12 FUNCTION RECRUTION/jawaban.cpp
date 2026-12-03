// A
// #include <stdio.h>
// int count = 0;

// int F(int n){
//     if(n % 3 == 0){
//         count++;
//     }

//     if (n == 0) return 1;
//     if (n == 1) return 2;

//     if (n % 5 == 0){
//         return n * 2;
//     }

//     return F(n - 1) + n + F(n - 2) + n - 2;
// }

// int main(){
//     int tc, N;
//     scanf("%d", &tc);
//     for(int i = 1; i <= tc; i++){
//         scanf("%d", &N);
//         count = 0;
//         int result = F(N);
//         printf("Case #%d: %d %d\n", i, result, count);
//     }
//     return 0;
// }


// B
#include <stdio.h>

void leaves(int index, int n, int tree[], int sum, int *result, int *count){
    if (index > n) return;
    sum = sum + tree[index - 1];

    if(2 * index > n && 2 * index + 1 > n){
        result[*count] = sum;
        (*count)++;
        return;
    }

    leaves(2 * index, n, tree, sum, result, count);
    leaves(2 * index + 1, n, tree, sum, result, count);
}

int main(){
    int tc;
    scanf("%d", &tc);

    for(int i = 1; i < tc; i++){
        int N;
        scanf("%d", &N);

        int tree[N];
        for(int i = 0; i < N; i++){
            scanf("%d", &tree[i]);
        }

        int result[N];
        int count = 0;

        leaves(1, N, tree, 0, result, &count);

        printf("Case #%d:\n", i);
        for(int j = 0; j < count; j++){
            printf("%d\n", result[i]);
        }
    }
}
