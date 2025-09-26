#include <stdio.h>
main() 
{
    int size, i, j, k;

    printf("Enter matrix size (1 for 1x1, 2 for 2x2, 3 for 3x3): ");
    scanf("%d", &size);

    switch (size) 
	{
        case 1: 
		{
            int mat1[1][1], mat2[1][1], sum, mul;

            printf("Enter element of first 1x1 matrix: ");
            scanf("%d", &mat1[0][0]);
            printf("Enter element of second 1x1 matrix: ");
            scanf("%d", &mat2[0][0]);

            sum = mat1[0][0] + mat2[0][0];
            mul = mat1[0][0] * mat2[0][0];

            printf("\nSum = %d\n", sum);
            printf("Multiplication = %d\n", mul);
            break;
        }

        case 2: 
		{
            int mat1[2][2], mat2[2][2], sum[2][2], mul[2][2];

            printf("Enter elements of first 2x2 matrix:\n");
            for (i = 0; i < 2; i++)
                for (j = 0; j < 2; j++)
                    scanf("%d", &mat1[i][j]);

            printf("Enter elements of second 2x2 matrix:\n");
            for (i = 0; i < 2; i++)
                for (j = 0; j < 2; j++)
                    scanf("%d", &mat2[i][j]);

            for (i = 0; i < 2; i++)
                for (j = 0; j < 2; j++)
                    sum[i][j] = mat1[i][j] + mat2[i][j];
                    
            for (i = 0; i < 2; i++) 
			{
                for (j = 0; j < 2; j++) 
				{
                    mul[i][j] = 0;
                    for (k = 0; k < 2; k++)
                        mul[i][j] += mat1[i][k] * mat2[k][j];
                }
            }

            printf("\nSum of matrices:\n");
            for (i = 0; i < 2; i++) 
			{
                for (j = 0; j < 2; j++)
                    printf("%d ", sum[i][j]);
                printf("\n");
            }

            printf("\nMultiplication of matrices:\n");
            for (i = 0; i < 2; i++) 
			{
                for (j = 0; j < 2; j++)
                    printf("%d ", mul[i][j]);
                printf("\n");
            }

            break;
        }

        case 3: 
		{
            int mat1[3][3], mat2[3][3], sum[3][3], mul[3][3];
            
            printf("Enter elements of first 3x3 matrix:\n");
            for (i = 0; i < 3; i++)
                for (j = 0; j < 3; j++)
                    scanf("%d", &mat1[i][j]);

            printf("Enter elements of second 3x3 matrix:\n");
            for (i = 0; i < 3; i++)
                for (j = 0; j < 3; j++)
                    scanf("%d", &mat2[i][j]);

            for (i = 0; i < 3; i++)
                for (j = 0; j < 3; j++)
                    sum[i][j] = mat1[i][j] + mat2[i][j];
                    
            for (i = 0; i < 3; i++) 
			{
                for (j = 0; j < 3; j++) 
				{
                    mul[i][j] = 0;
                    for (k = 0; k < 3; k++)
                        mul[i][j] += mat1[i][k] * mat2[k][j];
                }
            }
            printf("\nSum of matrices:\n");
            for (i = 0; i < 3; i++) 
			{
                for (j = 0; j < 3; j++)
                    printf("%d ", sum[i][j]);
                printf("\n");
            }
            printf("\nMultiplication of matrices:\n");
            for (i = 0; i < 3; i++) 
			{
                for (j = 0; j < 3; j++)
                    printf("%d ", mul[i][j]);
                printf("\n");
            }

            break;
        }

        default:
            printf("Invalid size! Only 1, 2, or 3 allowed.\n");
    }
}
