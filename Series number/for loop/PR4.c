#include <stdio.h>

void main()
{
    int n, i;
    int num = 36;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("%d ", num);

        if(i % 2 == 1)
        {
            num = num - 2;
        }
        else
        {
            num = num - 4;
        }
    }
}
