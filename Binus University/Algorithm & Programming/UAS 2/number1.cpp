    #include <stdio.h>

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    int s[n][m];  
    int total[n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%1d", &s[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        total[i] = 0;
        for (int j = 0; j < m; j++) {
            total[i] += s[i][j];
        }
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            int swap = 0;
            if (total[j] > total[j + 1]) {
                swap = 1;
            } else if (total[j] == total[j + 1]) {
                for (int k = 0; k < m; k++) {
                    if (s[j][k] < s[j + 1][k]) {
                        break;
                    } else if (s[j][k] > s[j + 1][k]) {
                        swap = 1;
                        break;
                    }
                }
            }
            if (swap) {
                // Swap the sums
                int temp = total[j];
                total[j] = total[j + 1];
                total[j + 1] = temp;

                // Swap the rows
                for (int k = 0; k < m; k++) {
                    int temp_val = s[j][k];
                    s[j][k] = s[j + 1][k];
                    s[j + 1][k] = temp_val;
                }
            }
        }
    }

    // Print the sorted rows
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d", s[i][j]);  // Print each value in the row
        }
        printf("\n");  // Print a new line after each row
    }

    return 0;
}