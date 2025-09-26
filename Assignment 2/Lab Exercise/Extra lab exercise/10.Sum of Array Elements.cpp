#include <stdio.h>

main() 
{
    int n, i;
    int arr[100];
    int sum = 0;
    float avg;

    printf("Enter the number of elements (N): ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) 
	{
        scanf("%d", &arr[i]);
        sum += arr[i]; 
    }

    avg = (float)sum / n;

    printf("Sum of elements = %d\n", sum);
    printf("Average of elements = %.2f\n", avg);
}
