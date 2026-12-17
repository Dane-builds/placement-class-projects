#include <stdio.h>

int main() {
	int first;
	int second;
	int temporary;
    
	printf("Enter the first number: ");
	scanf("%d", &first);
	printf("Enter the second number: ");
	scanf("%d", &second);

	temporary = first;
	first = second;
	second = temporary;

	printf("After swapping: first = %d, second = %d\n", first, second);
	return 0;
}
