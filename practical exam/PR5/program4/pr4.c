#include<stdio.h>

void main()
{
    int a[100][100], r, c, i, j, row, col, sum;

    printf("Enter row size: ");
    scanf("%d", &r);  // r = 3

    printf("Enter column size: ");
    scanf("%d", &c);  // c = 3

    // Array elements input
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // Array:
    // 2  7  1
    // 3  5  4
    // 8  9  6

    // Row number input
    printf("Enter row number: ");
    scanf("%d", &row);  // row = 0

    sum = 0;

    printf("Elements of row %d: ", row);

    for(j=0; j<c; j++)
    {
        printf("%d ", a[row][j]);

        sum = sum + a[row][j];

        // a[0][0] = 2, sum = 0+2 = 2
        // a[0][1] = 7, sum = 2+7 = 9
        // a[0][2] = 1, sum = 9+1 = 10
    }

    printf("\nThe sum of row %d: %d", row, sum);

    // Column number input
    printf("\nEnter column number: ");
    scanf("%d", &col);  // col = 2

    sum = 0;

    printf("Elements of column %d: ", col);

    for(i=0; i<r; i++)
    {
        printf("%d ", a[i][col]);

        sum = sum + a[i][col];

        // a[0][2] = 1, sum = 0+1 = 1
        // a[1][2] = 4, sum = 1+4 = 5
        // a[2][2] = 6, sum = 5+6 = 11
    }

    printf("\nThe sum of column %d: %d", col, sum);
}
