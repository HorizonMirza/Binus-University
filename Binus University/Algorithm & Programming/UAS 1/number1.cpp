#include <stdio.h>
int main(){
    FILE *fp;
    fp = fopen("testdata.in","r");
    int genap = 1;
    int ganjil = 0;

    while(!feof(fp)){
        int angka;
        fscanf(fp,"%d", &angka);
        if(angka % 2 == 0){
            genap = genap * angka;
        }
        else{
            ganjil = ganjil + angka;
        }
    }
    int hasil = genap - ganjil;
    printf("%d\n", hasil);
    fclose(fp);
}