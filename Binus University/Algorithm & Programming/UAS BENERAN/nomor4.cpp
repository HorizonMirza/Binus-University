#include <stdio.h>
int main(){
    int G;
    scanf("%d", &G);
    int kapasitas[G];
    int batas[G];

    for(int i = 0; i < G; i++){
        scanf("%d", &kapasitas[i]);
        if(i == 0){
            batas[i] = kapasitas[i];
        }
        else{
            batas[i] = batas[i - 1] + kapasitas[i];
        }
    }

    int N;
    scanf("%d", &N);
    for(int i = 0; i < N; i++){
        int angka;
        scanf("%d", &angka);
        for(int j = 0; j < G; j++){
            if(angka <= batas[j]){
                printf("%d ", j+1);
                break;
            }
        }
    }
    puts("");
}