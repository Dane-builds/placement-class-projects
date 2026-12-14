
#include <stdio.h>

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int n, i;

    // PRINTING ARRAY
    for(i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
    printf("Printing of array is done.\n");

    // SUMMATION OF ARRAY
    printf("-------------SUMMATION OF ARRAY--------------\n");
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if(n < 1 || n > 5)

    
    {
        printf("Please enter a number between 1 and 5.\n");
        return 0;
    }

    int sum = 0;

    for(i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }

    printf("Sum of array elements is: %d\n", sum);

    // SMALLEST OF ARRAY
    printf("-------------SMALLEST OF ARRAY--------------\n");

    int smallest = arr[0];

    for(i = 1; i < n; i++)
    {
        if(smallest > arr[i])
        {
            smallest = arr[i];
        }
    }

    printf("Smallest element in the array is: %d\n", smallest);

    // SUM OF ODD AND EVEN ELEMENTS
    printf("-------------SUM OF ODD AND EVEN ELEMENTS--------------\n");

    int even_sum = 0, odd_sum = 0;

    for(i = 0; i < n; i++)
    {
        if(arr[i] % 2 == 0)
        {
            even_sum += arr[i];
        }
        else
        {
            odd_sum += arr[i];
        }
    }

    printf("Sum of even elements in the array is: %d\n", even_sum);
    printf("Sum of odd elements in the array is: %d\n", odd_sum);

    return 0;
}

