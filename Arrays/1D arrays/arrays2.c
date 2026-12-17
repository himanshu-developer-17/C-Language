#include<stdio.h>

void main()
{
    int n, i, sum=0;

    printf("Enter array size: ");
    scanf("%d", &n);
    int a[n];
    for(i=0; i<n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &a[i]);
    }

    for(i=0; i<n; i++)
    {
        sum = sum + a[i];
    }

    printf("Sum of array = %d", sum);
}
