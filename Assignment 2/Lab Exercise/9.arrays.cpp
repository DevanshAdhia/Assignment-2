#include <stdio.h>

main() 
{
    int arr[5], i;

    // 1D Array
    printf("Enter 5 integers:\n");
    for (i = 0; i < 5; i++) 
	{
        scanf("%d", &arr[i]);
    }

    printf("You entered (1D Array): ");
    for (i = 0; i < 5; i++) 
	{
        printf("%d ", arr[i]);
    }
    printf("\n");

    // 2D Array (3x3 matrix)
    int mat[3][3], r, c, sum = 0;
    printf("\nEnter 9 integers for 3x3 matrix:\n");
    for (r = 0; r < 3; r++) 
	{
        for (c = 0; c < 3; c++) 
		{
            scanf("%d", &mat[r][c]);
            sum += mat[r][c]; 
        }
    }

    printf("\nMatrix:\n");
    for (r = 0; r < 3; r++) 
	{
        for (c = 0; c < 3; c++) 
		{
            printf("%d ", mat[r][c]);
        }
        printf("\n");
    }

    printf("\nSum of all elements = %d\n", sum);
}
