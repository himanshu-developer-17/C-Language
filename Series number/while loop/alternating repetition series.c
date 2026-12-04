#include <stdio.h>

void main()
{
    int i = 1, n;
    int num = 9;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    while(i <= n)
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

        i++;
    }
}
