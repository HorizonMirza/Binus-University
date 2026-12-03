#include <stdio.h>
int main(){
    int angka;
    char huruf[100];

    for(int i = 0; i < 3; i++){
        scanf("%d %s", &angka, &huruf); getchar();
        printf("%c%c\n", huruf[angka - 1], huruf[0]);
    }
}