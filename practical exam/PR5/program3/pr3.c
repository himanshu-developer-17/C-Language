#include<stdio.h>

void main()
{
    int n, i, j;

    printf("Enter row and column size: ");
    scanf("%d", &n);  // n = 3

	int a[n][n];
	
    // Array elements input
    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", & a[i][j]);
        }
    }

    // Original Array
    // 2  4  1
    // 3  5  4
    // 8  2  6

    printf("Transpose matrix:\n");

    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            printf("%d ", a[j][i]);

            // i=0, j=0 : a[0][0] = 2
            // i=0, j=1 : a[1][0] = 3
            // i=0, j=2 : a[2][0] = 8

            // i=1, j=0 : a[0][1] = 4
            // i=1, j=1 : a[1][1] = 5
            // i=1, j=2 : a[2][1] = 2

            // i=2, j=0 : a[0][2] = 1
            // i=2, j=1 : a[1][2] = 4
            // i=2, j=2 : a[2][2] = 6
        }
        printf("\n");
    }
}
