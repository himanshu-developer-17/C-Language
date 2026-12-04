#include <stdio.h>

void main()
{
    int i = 1, n;
    int num = 22;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    while(i <= n)
    {
        if(i % 2 == 1)
        {
            printf("8 ");
        }
        else
        {
            printf("%d ", num);
            num = num + 6;
        }

        i++;
    }
}
