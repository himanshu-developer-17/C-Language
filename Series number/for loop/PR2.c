#include <stdio.h>

void main()
{
    int n, i;
    float num = 2.0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("%g ", num);

        num = num / 2;
    }
}
