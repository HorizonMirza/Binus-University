#include <stdio.h>

int main() {
    int n, target, position = -1;
    scanf("%d", &n);

    int values[n];
    char names[n][101];

    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }

    for (int i = 0; i < n; i++) {
        scanf("%s", names[i]);
    }

    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (values[i] == target) {
            position = i;
            break;
        }
    }

    if (position != -1) {
        int part = position / 2 + 1;
        printf("%d %s %d\n", position + 1, names[position], part);
    } else {
        printf("Value not found\n");
    }

    return 0;
}