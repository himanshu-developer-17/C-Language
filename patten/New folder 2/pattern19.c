#include<stdio.h>

void main()
{
    int i,j;

    for(i=5;i>=1;i--)
    {
        for(j=1;j<=5-i;j++)
            printf("  ");

        for(j=1;j<=i;j++)
        {
            if((5-i+j)%2==1)
                printf("1 ");
            else
                printf("0 ");
        }

        printf("\n");
    }
}

