#include <stdio.h>
int isPalindromeNumber(int n) 
{
    int original = n, reversed = 0, digit;
    while (n > 0) 
	{
        digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }
    return (original == reversed);
}
int main() 
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (isPalindromeNumber(num))
        printf("%d is a palindrome number.\n", num);
    else
        printf("%d is not a palindrome number.\n", num);
    return 0;
}
