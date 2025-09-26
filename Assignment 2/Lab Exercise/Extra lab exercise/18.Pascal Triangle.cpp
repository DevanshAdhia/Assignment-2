#include <stdio.h>
int factorial(int n) 
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}
int combination(int n, int r) 
{
    return factorial(n) / (factorial(r) * factorial(n - r));
}
void pascalLoop(int n) 
{
    int i, j, coef;
    for (i = 0; i < n; i++) 
	{
        coef = 1;
        for (j = 0; j <= i; j++) 
		{
            printf("%d ", coef);
            coef = coef * (i - j) / (j + 1);
        }
        printf("\n");
    }
}
void pascalRecursive(int n) 
{
    int i, j;
    for (i = 0; i < n; i++) 
	{
        for (j = 0; j <= i; j++) 
		{
            printf("%d ", combination(i, j));
        }
        printf("\n");
    }
}
int main() 
{
    int n, choice;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    printf("Choose method:\n1. Using loops\n2. Using recursion\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 1) 
	{
        pascalLoop(n);
    } 
	else if (choice == 2) 
	{
        pascalRecursive(n);
    } 
	else 
	{
        printf("Invalid choice!\n");
    }
    return 0;
}
