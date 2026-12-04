#include <stdio.h>

void main()
{
    int n, i;
    int num = 26;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("%d ", num);

        if(i % 2 == 0)
        {
            num = num - 13;
        }
    }
}
