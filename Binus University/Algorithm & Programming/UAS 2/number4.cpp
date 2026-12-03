#include <stdio.h>
long long int bintang = 0;
void fraktal_C(int x) {
    int i;
    if (x <= 0) return;
    else {
        fraktal_C(x - 2);
        for (i = 1; i <= x; i++) {
            bintang++;
        }
        fraktal_C(x - 1);
    }
}

int main()
{
int X;
scanf("%d", &X);
fraktal_C(X);
printf("%lld\n", bintang);
return 0;
}