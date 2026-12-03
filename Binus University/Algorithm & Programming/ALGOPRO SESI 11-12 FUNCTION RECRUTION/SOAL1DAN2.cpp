#include <stdio.h>
int main(){
    struct adressdata{
        char street[100];
        int number;
        char city[100];
        char province[100];
    };

    struct datedata{
        int date;
        int month;
        int years;
    };

    struct student{
        char studentnum[100];
        char name[100];
        struct adressdata address;
        char place[100];
        struct datedata datee;
    };

    struct student studentdata[100];
    for(int i = 0; i < 1; i++){
        printf("Student number: ");
        scanf("%s", &studentdata[i].studentnum);

        printf("Student name: ");
        scanf("%s", &studentdata[i].name);

        printf("Student street address: ");
        scanf("%s", &studentdata[i].address.street);

        printf("Student number address: ");
        scanf("%s", &studentdata[i].address.number);

        printf("Student City: ");
        scanf("%s", &studentdata[i].address.city);

        printf("Student Province: ");
        scanf("%s", &studentdata[i].address.province);

        printf("Student Place of birth: ");
        scanf("%d", &studentdata[i].place);

        printf("Student date of birth: ");
        scanf("%d", &studentdata[i].datee.date);

        printf("Student month of birth: ");
        scanf("%d", &studentdata[i].datee.month);

        printf("Student year of birth: ");
        scanf("%d", &studentdata[i].datee.years);
    }

    for(int j=0;j<1;j++){
        printf("\n");
        printf("STUDENT %d\n", j+1);
        printf ("Student number: %s\n", studentdata[j].studentnum);
        printf("Student name: %s\n", studentdata[j].name);
        printf("Student street adress: %s\n", studentdata[j].address.street);
        printf("Student number address: %d\n", studentdata[j].address.number); printf("Student city: %s\n", studentdata[j].address.city);
        printf("Student province: %s\n", studentdata[j].address.province); printf("Student place of birth: %s\n", studentdata[j].place);
        printf("Student date of birth %d\n", studentdata[j].datee.date); printf("Student month of birth: %d\n", studentdata[j].datee.month);
        printf("Student year sar of birth: %d\n", studentdata[j].datee.years);
    }
}