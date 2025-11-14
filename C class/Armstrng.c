#include <stdio.h>

// Function to calculate power using integer multiplication
int power(int base, int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

int main() {
    for (int num = 1; num <= 1000; num++) {
        int temp = num;
        int digit;

        // Determine digit count without a function
        if (num < 10) digit = 1;
        else if (num < 100) digit = 2;
        else digit = 3;

        int sum = 0;
        while (temp != 0) {
            int tgt = temp % 10;
            sum += power(tgt, digit);
            temp /= 10;
        }

        if (num == sum)
            printf("Armstrong number = %d\n", num);
    }
    return 0;
}
