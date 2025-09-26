#include <stdio.h>
void guessGame(int number, int attempts) 
{
    int guess, i;
    for (i = 0; i < attempts; i++) 
	{
        printf("Enter your guess: ");
        scanf("%d", &guess);
        if (guess == number) 
		{
            printf("Congratulations! You guessed it in %d attempts.\n", i + 1);
            return;
        } 
		else if (guess < number) 
		{
            printf("Too low!\n");
        } 
		else 
		{
            printf("Too high!\n");
        }
    }
    printf("Sorry! The number was %d.\n", number);
}
int main() 
{
    int number, attempts;
    printf("Enter the number to guess (1-100): ");
    scanf("%d", &number);
    printf("Enter maximum attempts: ");
    scanf("%d", &attempts);
    guessGame(number, attempts);
    return 0;
}
