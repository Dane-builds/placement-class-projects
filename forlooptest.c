#include <stdio.h>
int main()
{
    int a, b, rem;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    while (b != 0)
    {
        b = a % b; // reminder of a and b stored in b 
        rem = b; //b is stored in rem
        a = rem; //rem is stored in a- 
    }
    printf("GCD = %d", a);
       return 0;
} 
/* the purpose of this program is to find the GCD of two numbers 
        in order to find the gcd, we use the Euclidean algorithm. 
        at first, we store the remainder of a and b in b 
        and b is stored in b and rem is stored in rem*/
        