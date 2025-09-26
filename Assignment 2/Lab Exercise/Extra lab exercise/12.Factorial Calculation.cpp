#include <stdio.h>

int factRec(int n) 
{
    if (n == 0 || n == 1)
        return 1;
    return n * factRec(n - 1);
}

int factIter(int n) 
{
    int f = 1;
    for (int i = 2; i <= n; i++) 
	{
        f = f * i;
    }
    return f;
}

int main() 
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factorial (Recursive) = %d\n", factRec(n));
    printf("Factorial (Iterative) = %d\n", factIter(n));

    return 0;
}
