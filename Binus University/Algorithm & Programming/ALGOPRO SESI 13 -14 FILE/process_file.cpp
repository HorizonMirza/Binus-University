#include <stdio.h>

#define CURRENT_YEAR 2024

int main() {
    FILE *file;
    int day, month, year;
    int above_51 = 0, between_44_51 = 0, between_36_43 = 0, between_28_35 = 0, below_28 = 0;

    file = fopen("birthdates.txt", "r");
    if (file == NULL) {
        printf("File not found.\n");
        return 1;
    }

    while (fscanf(file, "%d/%d/%d", &day, &month, &year) == 3) {
        if (year < 50) {
            year += 2000;
        } else {
            year += 1900;
        }
        
        int age = CURRENT_YEAR - year;
        
        if (age > 51) {
            above_51++;
        } else if (age >= 44 && age <= 51) {
            between_44_51++;
        } else if (age >= 36 && age <= 43) {
            between_36_43++;
        } else if (age >= 28 && age <= 35) {
            between_28_35++;
        } else if (age < 28) {
            below_28++;
        }
    }
    
    fclose(file);
    
    printf("Jumlah karyawan berdasarkan kategori umur:\n");
    printf("Di atas 51       : %d\n", above_51);
    printf("Antara 44 - 51   : %d\n", between_44_51);
    printf("Antara 36 - 43   : %d\n", between_36_43);
    printf("Antara 28 - 35   : %d\n", between_28_35);
    printf("Di bawah 28      : %d\n", below_28);
    
    return 0;
}
