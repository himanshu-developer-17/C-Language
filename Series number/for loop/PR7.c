#include <stdio.h>

void main()
{
    int n, i;
    int num = 9;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 1)
        {
            printf("%d ", num);
            num = num + 2;
        }
        else
        {
            printf("21 ");
        }
    }
}
