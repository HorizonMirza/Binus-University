#include <stdio.h>

int main() {
    FILE *input;
    int A, B;

    input = fopen("testdata.in", "r");
    if (input == NULL) {
        printf("ganemu\n");
        return 1;
    }

    fscanf(input, "%d %d", &A, &B);
    fclose(input);
    printf("%d\n", A + B);
    return 0;
}
