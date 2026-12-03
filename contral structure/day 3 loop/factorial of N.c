#include<stdio.h>

void main()
{
    int i = 1, n;
    long long fact = 1;

    printf("Enter N : ");
    scanf("%d",&n);

    while(i <= n)
    {
        fact = fact * i;
        i++;
    }

    printf("Factorial = %lld",fact);
}
