#include <stdio.h>

int main() {
    long long num, temp;
    int count = 0;

    printf("Input: Enter any number: ");
    scanf("%lld", &num);

    temp = num < 0 ? -num : num;

    do {
        count++;
        temp /= 10;
    } while (temp > 0);

    printf("Total number of digits: %d\n", count);

    return 0;
}
