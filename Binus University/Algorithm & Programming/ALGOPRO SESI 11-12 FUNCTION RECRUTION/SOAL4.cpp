#include <stdio.h>
int main(){
    struct ipk {
        char nim[11];
        char name[30];
        float gpa;
    };
    struct ipk students[5];
    int i;

    for(i = 0; i < 5; i++){
        printf("NIM: ");
        scanf("%s", students[i].nim);
        printf("NAMA: ");
        scanf("%s", students[i].name);
        printf("GPA: ");
        scanf("%f", &students[i].gpa);
    }
    printf("\nMahasiswa dengan GPA >= 3.0:\n");
    for (i = 0; i < 5; i++) {
        if (students[i].gpa >= 3) {
            printf("%s\n", students[i].name);
        }
    }

    printf("\nMahasiswa dengan GPA < 3.0:\n");
    for (i = 0; i < 5; i++) {
        if (students[i].gpa < 3) {
            printf("%s\n", students[i].name);
        }
    }
    return 0;
}
