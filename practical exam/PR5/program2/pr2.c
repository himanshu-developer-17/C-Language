#include<stdio.h>

void main()
{
    int r, c, i, j;

    printf("Enter row size: ");
    scanf("%d", &r);  // r = 3

    printf("Enter column size: ");
    scanf("%d", &c);  // c = 3

	int a[r][c];
	
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // 2  7  1
    // 3  5  4
    // 8  9  6

    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            if(a[i][j]>a[0][0])
            {
                a[0][0] = a[i][j];
            }

            // 2 > 2 = False
            // 7 > 2 = True, a[0][0] = 7
            // 1 > 7 = False
            // 3 > 7 = False
            // 5 > 7 = False
            // 4 > 7 = False
            // 8 > 7 = True, a[0][0] = 8
            // 9 > 8 = True, a[0][0] = 9
            // 6 > 9 = False
        }
    }

    printf("The largest element is: %d", a[0][0]);

}
