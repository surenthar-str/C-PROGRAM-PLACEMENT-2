#include <stdio.h>
#include <stdlib.h>
int determinant(int **matrix, int n)
{
    if (n == 1)
        return matrix[0][0];
    if (n == 2)
        return matrix[0][0] * matrix[1][1]
             - matrix[0][1] * matrix[1][0];
    int det = 0;
    int **minor = malloc((n - 1) * sizeof(int *));
    for (int i = 0; i < n - 1; i++)
        minor[i] = malloc((n - 1) * sizeof(int));
    for (int col = 0; col < n; col++)
    {
        int minorRow = 0;
        for (int i = 1; i < n; i++)
        {
            int minorCol = 0;
            for (int j = 0; j < n; j++)
            {
                if (j == col)
                    continue;
                minor[minorRow][minorCol] = matrix[i][j];
                minorCol++;
            }
            minorRow++;
        }
        if (col % 2 == 0)
            det += matrix[0][col] * determinant(minor, n - 1);
        else
            det -= matrix[0][col] * determinant(minor, n - 1);
    }
    for (int i = 0; i < n - 1; i++)
        free(minor[i]);
    free(minor);
    return det;
}
int main()
{
    int n;
    printf("Enter the size of matrix: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("INVALID INPUT");
        return 0;
    }
    int **matrix = malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++)
        matrix[i] = malloc(n * sizeof(int));
    printf("Enter the matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("Determinant = %d", determinant(matrix, n));
    for (int i = 0; i < n; i++)
        free(matrix[i]);
    free(matrix);
    return 0;
}
