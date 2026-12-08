#include <stdio.h>

#define MAX 100

int readMatrix(const char *filename, double mat[MAX][MAX], int *rows, int *cols)
{
    FILE *file = fopen(filename, "r");
    if (file == NULL)
    {
        printf("Error opening file: %s\n", filename);
        return 0;
    }

    fscanf(file, "%d %d", rows, cols);
    for (int i = 0; i < *rows; i++)
    {
        for (int j = 0; j < *cols; j++)
        {
            fscanf(file, "%lf", &mat[i][j]);
        }
    }

    fclose(file);
    return 1;
}

int main()
{
    double A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    int rowsA, colsA, rowsB, colsB;
    char fileA[100], fileB[100];

    printf("Enter the filename for matrix A: ");
    scanf("%99s", fileA);
    printf("Enter the filename for matrix B: ");
    scanf("%99s", fileB);

    if (!readMatrix(fileA, A, &rowsA, &colsA) || !readMatrix(fileB, B, &rowsB, &colsB))
    {
        return 1;
    }

    if (colsA != rowsB)
    {
        printf("Matrix multiplication not possible: colsA (%d) != rowsB (%d)\n", colsA, rowsB);
        return 1;
    }

    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsB; j++)
        {
            C[i][j] = 0;
            for (int k = 0; k < colsA; k++)
            {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    FILE *out = fopen("result.txt", "w");
    fprintf(out, "%d %d\n", rowsA, colsB);
    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsB; j++)
        {
            fprintf(out, "%.2f\t", C[i][j]);
        }
        fprintf(out, "\n");
    }
    fclose(out);

    printf("Matrix multiplication result written to result.txt\n");
    return 0;
}