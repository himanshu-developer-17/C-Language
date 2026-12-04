#include<stdio.h>

void main()
{
    int i = 1, n, sum = 0;

    printf("Enter N : ");
    scanf("%d",&n);

    if(n >= 1)
    {
        do
        {
            sum = sum + i;
            i++;
        }
        while(i <= n);
    }

    printf("Sum = %d",sum);
}

