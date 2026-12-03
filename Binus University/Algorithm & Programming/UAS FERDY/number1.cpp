#include <stdio.h>

int main() {
    FILE *fp;
    fp = fopen("testdata.in", "r");
    int maxSum = -1000000;
    int minSum = 1000000;
    int angka;

    while (!feof(fp)) {
        int sum = 0;
        while (fscanf(fp, "%d", &angka) == 1) {
            sum = sum + angka;
            if (fgetc(fp) == '\n'){
                break;
            }
        }

        if (sum > maxSum) maxSum = sum;
        if (sum < minSum) minSum = sum;
    }
    printf("%d\n", maxSum - minSum);
    fclose(fp);
}
