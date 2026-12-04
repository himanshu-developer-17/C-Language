#include <stdio.h>

void main()
{
    int n, i;
    int num = 30;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("%d ", num);

        num = num - 6;
    }
}
