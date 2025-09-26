#include <stdio.h>

main() 
{
    int num, original, sum = 0, reverse = 0, digit;

    printf("Enter an integer: ");
    scanf("%d", &num);

    original = num; 

    while (num != 0) 
	{
        digit = num % 10;      
        sum += digit;          
        reverse = reverse * 10 + digit; 
        num /= 10;             
    }

    printf("Sum of digits = %d\n", sum);
    printf("Reversed number = %d\n", reverse);
}
