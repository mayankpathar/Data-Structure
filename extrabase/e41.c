// WAP to find a Multiplication of 2 Matrix (dimension and value should be entered by user)

#include <stdio.h>

int main()
{
    int r1, c1, r2, c2;

    printf("Enter rows and columns of Matrix 1: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of Matrix 2: ");
    scanf("%d %d", &r2, &c2);

    if (c1 == r2)
    {
        int a[r1][c1], b[r2][c2], result[r1][c2];

        printf("Enter Matrix 1 elements:\n");

        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                scanf("%d", &a[i][j]);
            }
        }

        printf("Enter Matrix 2 elements:\n");

        for (int i = 0; i < r2; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                scanf("%d", &b[i][j]);
            }
        }

        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                result[i][j] = 0;

                for (int k = 0; k < c1; k++)
                {
                    result[i][j] = result[i][j] + a[i][k] * b[k][j];
                }
            }
        }

        printf("Multiplication of Matrix:\n");

        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                printf("%d\t", result[i][j]);
            }

            printf("\n");
        }
    }
    else
    {
        printf("Matrix multiplication is not possible.");
    }

    return 0;
}
