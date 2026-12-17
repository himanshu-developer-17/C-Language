#include<stdio.h>

void main()
{
    int n, i;

	float sum=0;
    float avg;
	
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

    avg = sum / n;

    printf("Average of array = %.2f", avg);
}
