#include <stdio.h>
int main(){
    FILE *fp = fopen("testdata.in", "r");


    int tc;
    int total = 0;
    fscanf(fp,"%d",&tc);

    for(int i = 0; i < tc; i++){
        int angka;
        fscanf(fp,"%d", &angka);
        total = total + angka;
    }
    printf("%d\n", total);
    fclose(fp);
}