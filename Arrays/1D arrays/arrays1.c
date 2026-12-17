#include<stdio.h>

void main()
{
    int a[100], n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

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
