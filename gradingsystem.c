#include <stdio.h>      

int main(void)
{
    float marks[5], total = 0, average;

    for (int i = 0; i < 10; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    average = total / 5;
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);

    if (average >= 90)
        printf("Grade: A\n");
    else if (average >= 80)
        printf("Grade: B\n");
    else if (average >= 70)
        printf("Grade: C\n");
    else if (average >= 60)
        printf("Grade: D\n");
    else
        printf("Grade: F\n");

    return 0;
}