#include <stdio.h>

void main()
{
    int i = 1, n;
    int num1 = 80;
    int num2 = 10;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    while(i <= n)
    {
        if(i % 2 == 1)
        {
            printf("%d ", num1);
            num1 = num1 - 10;
        }
        else
        {
            printf("%d ", num2);
            num2 = num2 + 5;
        }

        i++;
    }
}
