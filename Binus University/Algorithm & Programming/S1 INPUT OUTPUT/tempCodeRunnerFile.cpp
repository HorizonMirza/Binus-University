#include <stdio.h>
int main(){
    char a[200];
    scanf("%[^\n]", &a); getchar();
    printf("Congrats \"%s\" for joining the CS department at BINUS.\n", a);
}