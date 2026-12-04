#include <stdio.h>

void main()
{
    int i = 1, n;
    int num = 20;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    while(i <= n)
    {
        printf("%d ", num);

        if(i % 2 == 1)
        {
            num = num - 2;
        }
        else
        {
            num = num - 5;
        }

        i++;
    }
}
