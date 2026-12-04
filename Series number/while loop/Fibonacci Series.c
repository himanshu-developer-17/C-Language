#include<stdio.h>

void main()
{
    int n, a = 0, b = 1, c, i = 1;

    printf("Enter number = ");
    scanf("%d",&n);

    printf("Fibonacci Series = ");

    while(i <= n)
    {
        printf("%d ",a);

        c = a + b;
        a = b;
        b = c;

        i++;
    }
}

