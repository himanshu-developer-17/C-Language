#include<stdio.h>

void main()
{
    int n, i;

    printf("Enter array size: ");
    scanf("%d", &n);
    int a[n];
    for(i=0; i<n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &a[i]);
    }

    printf("\nArray elements are: ");

    for(i=0; i<n; i++)
    {
        printf("%d ", a[i]);
    }
}
