#include <stdio.h>

// Recursive function to find sum of first n natural numbers
int sumOfNaturalNumbers(int n) {
    if (n == 1) {
        return 1; // Base case
    } else {
        return n + sumOfNaturalNumbers(n - 1); // Recursive call
    }
}

int main() {
    int n = 10;
    int sum = sumOfNaturalNumbers(n);
    printf("The sum of the first %d natural numbers is: %d\n", n, sum);
    return 0;
}
