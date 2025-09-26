#include <stdio.h>

main() 
{
    int num, start = 1, end = 10, i;
    char choice;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Do you want to enter a custom range? (y/n): ");
    scanf(" %c", &choice);  

    if (choice == 'y' || choice == 'Y') 
	{
        printf("Enter starting range: ");
        scanf("%d", &start);
        printf("Enter ending range: ");
        scanf("%d", &end);
    }

    printf("\nMultiplication Table of %d from %d to %d:\n", num, start, end);
    for (i = start; i <= end; i++) 
	{
        printf("%d x %d = %d\n", num, i, num * i);
    }
}
