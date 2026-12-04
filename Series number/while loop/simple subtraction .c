#include <stdio.h>

void main()
{
    int i = 1, n;
    float num = 5.2;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    while(i <= n)
    {
        printf("%.1f ", num);

        num = num - 0.4;

        i++;
    }
}
