#include <stdio.h>

void main()
{
    int i = 1, n;
    float num = 0.0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    while(i <= n)
    {
        printf("%.1f ", num);

        num = num + 0.8;

        i++;
    }
}
