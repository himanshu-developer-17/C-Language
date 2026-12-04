#include<stdio.h>

void main()
{
    int i = 1, n;

    printf("Enter N : ");
    scanf("%d",&n);

    if(n >= 1)
    {
        do
        {
            printf("%d\n",i);
            i = i + 2;
        }
        while(i <= n);
    }
}

