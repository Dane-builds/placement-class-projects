#include <stdio.h>
int main ()
{
int n;
printf("------------------DETERMINATION OF ODD AND EVEN NUMBER---------------\n");
printf("\nEnter Number: ");
scanf("%d",&n);
if (n<0)
{
    printf("\nThe number is negative");
}
else if (n>0)
{
    printf("\nthe number is positive\n");
        }
else 
{
printf("\n Invalid number");
}
return 0;
}