#include <stdio.h>

void main()
{
    int n, i;
    int num = 3;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("%d ", num);

        if(i % 2 == 1)
        {
            num = num + 1;
        }
        else
        {
            num = num + 3;
        }
    }
}
