//1
#include <stdio.h>
int main(){
    float tugas,uts,uas;
    scanf("%f", &tugas); getchar();
    scanf("%f", &uts); getchar();
    scanf("%f", &uas); getchar();
    
    float nilai_akhir = (tugas * 0.2) + (uts * 0.3) + (uas + 0.5);
    printf("%.2f\n", nilai_akhir);
}


//2
#include <stdio.h>
int main(){
    int angka1, angka2, angka3, terbesar;
    scanf("%d", &angka1); getchar();
    scanf("%d", &angka2); getchar();
    scanf("%d", &angka3); getchar();

    if(angka1 > angka2 && angka1 > angka3){
        terbesar = angka1;
    }
    else if(angka2 > angka1 && angka2 > angka3){
        terbesar = angka2;
    }
    else{
        terbesar = angka3;
    }
    printf("%d\n", terbesar);
}


//3
#include <stdio.h>
int main(){
    int N;
    int total = 0;
    scanf("%d", &N); getchar();
    for(int i = 1; i <= N ; i++){
        if(i % 2 == 1){
            total = total + 1;
        }
    }
    printf("Jumlah bilangan ganjil dari 1 sampai %d adalah: %d\n", N, total);
}


//4
#include <stdio.h>
#include <string.h>
int main(){
    char kata[100];
    scanf("%s", kata); getchar();

    int panjang = strlen(kata);
    for(int i = panjang - 1; i >= 0; i--){
        printf("%c", kata[i]);
    }
    printf("\n");
}


// 5
#include <stdio.h>
int main(){
    int angka[5];
    int total = 0;

    for(int i = 0; i < 5; i++){
        scanf("%d", &angka[i]); getchar();
        total = total + angka[i];
    }
    float rata = total / 5.0;
    printf("%.2f\n", rata);
}


// 6
#include <stdio.h>
int main(){
    int matrik[2][2];
    int total = 0;

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            scanf("%d", &matrik[i][j]);
            total = total + matrik[i][j];
        }
    }
    printf("%d\n", total);
}