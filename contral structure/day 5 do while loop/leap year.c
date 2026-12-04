#include<stdio.h>

void main()
{
    int year = 2000;

    do
    {
        if(year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
        {
            printf("%d\n",year);
        }

        year++;
    }
    while(year <= 3000);
}

