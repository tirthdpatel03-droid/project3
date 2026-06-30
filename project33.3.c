#include <stdio.h>

int main() {
    int num, firstDigit, lastDigit, sum;

    printf("Input: Enter any number: ");
    scanf("%d", &num);

    if (num < 0) {
        num = -num;
    }

    lastDigit = num % 10;

    firstDigit = num;
    while (firstDigit >= 10) {
        firstDigit /= 10;
    }

    sum = firstDigit + lastDigit;

    printf("Output: The sum of the first and the last digit: %d\n", sum);

    return 0;
}
