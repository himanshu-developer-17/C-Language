#include <stdio.h>

void main()
{
    int i = 1, n;
    int num = 52;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    while(i <= n)
    {
        printf("%d ", num);

        if(i % 2 == 0)
        {
            num = num - 13;
        }

        i++;
    }
}
