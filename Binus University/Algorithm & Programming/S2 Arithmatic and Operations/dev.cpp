#include <stdio.h>
int main(){
    int a;
    int N = 1;
    scanf("%d", &a); getchar();
    for(int i = 0; i < a; i++){
        N = N * 2 + 1;
    }
    printf("%d\n", N);
}