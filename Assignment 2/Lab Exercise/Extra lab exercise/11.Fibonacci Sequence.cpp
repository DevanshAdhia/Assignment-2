#include <stdio.h>

int fibonacci_recursive(int n) 
{
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return fibonacci_recursive(n - 1) + fibonacci_recursive(n - 2);
}
int fibonacci_iterative(int n) 
{
    int a = 0, b = 1, c, i;
    if (n == 0)
        return 0;
    for (i = 2; i <= n; i++) 
	{
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

main() 
{
    int n, i;

    printf("Enter number of terms (N): ");
    scanf("%d", &n);

    printf("\nFibonacci sequence using recursion up to %d terms:\n", n);
    for (i = 0; i < n; i++) 
	{
        printf("%d ", fibonacci_recursive(i));
    }
    printf("\n\nEnter N to find the Nth Fibonacci number: ");
    scanf("%d", &n);

    printf("Nth Fibonacci (Recursive) = %d\n", fibonacci_recursive(n));
    printf("Nth Fibonacci (Iterative) = %d\n", fibonacci_iterative(n));

    printf("\nEfficiency note:\n");
    printf("Recursive method is slow for large N (exponential time complexity).\n");
    printf("Iterative method is efficient (linear time complexity).\n");
    
    return 0;
}
