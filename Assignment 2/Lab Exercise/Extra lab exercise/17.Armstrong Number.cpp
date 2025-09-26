#include <stdio.h>
main() 
{
    int choice, num, sum, temp, digit;
    printf("Choose an option:\n");
    printf("1. Check if a number is an Armstrong number\n");
    printf("2. List all Armstrong numbers between 1 and 1000\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    if (choice == 1) 
	{
        printf("Enter a number: ");
        scanf("%d", &num);
        sum = 0;
        temp = num;
        while (temp != 0) 
		{
            digit = temp % 10;
            sum += digit * digit * digit;
            temp /= 10;
        }
        if (sum == num)
            printf("%d is an Armstrong number.\n", num);
        else
            printf("%d is not an Armstrong number.\n", num);
    } 
	else if (choice == 2) 
	{
        printf("Armstrong numbers between 1 and 1000:\n");
        for (num = 1; num <= 1000; num++) 
		{
            sum = 0;
            temp = num;
            while (temp != 0) 
			{
                digit = temp % 10;
                sum += digit * digit * digit;
                temp /= 10;
            }
            if (sum == num)
                printf("%d\n", num);
        }
    } 
	else 
	{
        printf("Invalid choice!\n");
    }
    return 0;
}
