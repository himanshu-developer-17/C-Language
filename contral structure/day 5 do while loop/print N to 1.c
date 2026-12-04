#include<stdio.h>

void main()
{
    int i, n;

    printf("Enter N : ");
    scanf("%d",&n);

    i = n;

    if(n >= 1)
    {
        do
        {
            printf("%d\n",i);
            i--;
        }
        while(i >= 1);
    }
}

