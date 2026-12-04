#include <stdio.h>

void main()
{
    int i = 1, n;
    int num = 3;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    while(i <= n)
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

        i++;
    }
}
