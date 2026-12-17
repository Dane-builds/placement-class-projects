#include <stdio.h>
int main()
{
    //program to print fibonacci series
    int n, a, b, c;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    a = 0;
    b = 1;
    printf("Fibonacci Series: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d, ", a);
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}