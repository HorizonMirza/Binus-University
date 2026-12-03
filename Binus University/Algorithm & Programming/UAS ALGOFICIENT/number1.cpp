// INPUT
// tour

// OUTPUT
// .t.r

// INPUT
// Codeforces

// OUTPUT
// .c.d.f.r.c.s


// CARA 1
#include <stdio.h>
#include <string.h>
int main(){
    char nama[100];
    scanf("%s", &nama); getchar();

    int len = strlen(nama);
    for(int i = 0; i < len; i++){
        if(nama[i] >= 'A' && nama[i] <= 'Z'){
            nama[i] = nama[i] + 'a' - 'A';
        }
        if(nama[i] != 'a' && nama[i] != 'o' &&nama[i] != 'y' && nama[i] != 'e' && nama[i] != 'u' &&nama[i] != 'i'){
            printf(".%c", nama[i]);
        }
    }
    puts("");
}


// CARA 2
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char nama[100];
    scanf("%s", nama);

    int len = strlen(nama);
    for (int i = 0; i < len; i++) {
        char ch = tolower(nama[i]); // Konversi ke huruf kecil
        if (ch != 'a' && ch != 'o' && ch != 'y' && ch != 'e' && ch != 'u' && ch != 'i') {
            printf(".%c", ch);
        }
    }
    puts("");
}