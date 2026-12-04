#include<stdio.h>

void main()
{
    int i = 1, n;
    long long fact = 1;

    printf("Enter N : ");
    scanf("%d",&n);

    if(n >= 0 && n <= 20)
    {
        do
        {
            fact = fact * i;
            i++;
        }
        while(i <= n);

        printf("Factorial = %lld",fact);
    }
    else
    {
        printf("Invalid Number!");
    }
}

