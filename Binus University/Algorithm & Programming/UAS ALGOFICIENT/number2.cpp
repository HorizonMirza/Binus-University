// INPUT
// 12

// OUTPUT
// 5

#include <stdio.h>
int main(){
    int N;
    scanf("%d", &N); getchar();

    int total = 0;
    int hari = 0;
    
    while(total < N){
        hari++;
        total = total + hari;
    }
    printf("%d\n", hari);
}