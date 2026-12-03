#include <stdio.h>
long long int factorial(int n){
        long long int fact = 1;
        for(int i = 1; i <= n; i++){
            fact *= i;
        }
        return fact;
    }
    long long int rumus(int n, int k){
        return factorial(n) / (factorial(k) * factorial(n-k));
    }
int main(){
    int n;
    scanf("%d", &n); getchar();
    for(int i = 0; i <= n; i++){
        printf("%lld ", rumus(n, i));
    }
    printf("\n");
}


