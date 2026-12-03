#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){

    int tc;
    char posisi[100], judul[100], durasi[100];
    scanf("%d", &tc); getchar();
    for(int i = 0; i < tc; i++){
        scanf("%[^#]#%[^#]#[^#]", posisi, judul, durasi);
    }
}