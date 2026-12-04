#include <stdio.h>

void main()
{
    int i = 1, n;
    int num = 2;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    while(i <= n)
    {
        printf("%d ", num);

        num = num + 2;

        i++;
    }
}
