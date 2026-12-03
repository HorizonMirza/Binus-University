#include <stdio.h>

int main(){
    puts("------------------------------------------------");
    puts("------------------------------------------------");
    puts("-------------KALKULATOR MINI 1.0----------------");
    puts("------------------------------------------------");
    puts("------------------------------------------------");
    puts("(+) Penjumlahan");
    puts("(-) Pengurangan");
    puts("(/) Pembagian");
    puts("(*) Perkalian");
    puts("(%) Modulos");

    float num1,num2,result;
    char op;
    printf("Masukan angka pertama: ");
    scanf("%f", &num1); getchar();
    printf("Masukan angka ke dua: ");
    scanf("%f", &num2); getchar();
    printf("Masukan operator: ");
    scanf("%c", &op); getchar();

    switch (op) {
        case '+': {
            result = num1 + num2;
            printf("%.f + %.f = %.f\n",num1,num2, result);
            break;
        }
        case '-': {
            result = num1 - num2;
            printf("%.f - %.f = %.f\n",num1,num2, result);
            break;
        }
        case '/': {
            result = num1 / num2;
            printf("%.f / %.f = %.f\n",num1,num2, result);
            break;
        }
        case '*': {
            result = num1 * num2;
            printf("%.f x %.f = %.f\n",num1,num2, result);
            break;
        }
        case '%': {
            result = (int)num1%(int)num2;
            printf("%.f %% %.f = %.f\n",num1,num2, result);
            break;
        }
        default : {
            printf("ERROR\n");
            break;
        }
    }
}