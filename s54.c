#include <stdio.h>

int main() {
    int i, j, k, n = 3;

    for (i = n; i >= 1; i--) {
        // Print left numbers
        for (j = 1; j <= i; j++)
            printf("%d ", j);

        // Print spaces in the middle
        for (k = 1; k <= (n - i) * 2 - 1; k++)
            printf("  ");  // two spaces for alignment

        // Print right numbers
        for (j = i; j >= 1; j--) {
            if (j == n) continue;  // skip extra number in first line
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}
