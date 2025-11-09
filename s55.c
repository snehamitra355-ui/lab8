#include <stdio.h>

int main() {
    int i, j, k;
    int num = 10;   // starting number
    int rows = 4;   // total rows

    for (i = 1; i <= rows; i++) {
        // print leading spaces
        for (j = i; j < rows; j++)
            printf("  ");

        // print decreasing numbers
        for (k = 1; k <= i; k++)
            printf("%d ", num--);

        printf("\n");
    }

    return 0;
}
