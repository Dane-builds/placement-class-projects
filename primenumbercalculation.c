#include <stdio.h>

int main(void)
{
    int limit;

    printf("Enter the upper limit: ");
    if (scanf("%d", &limit) != 1) {
        printf("Please enter a valid number.\n");
        return 1;
    }

    for (int number = 2; number <= limit; number++) {
        int is_prime = 1;

        for (int divisor = 2; divisor < number; divisor++) {
            if (number % divisor == 0) {
                is_prime = 0;
                break;
            }
        }

        if (is_prime == 1) {
            printf("%d\n", number);
        }
    }

    return 0;
}