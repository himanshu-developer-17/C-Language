#include<stdio.h>

void main()

{
	int i,j,n;
	
	printf("Enter array size: ");
	scanf("%d", &n);
	
	 int a[n];
	
	for(i=0;i<n;i++)
	{
		printf("Enter element: ");
		scanf("%d",&a[i]);
		
	}
	for(i=0;i<n;i++)
	{
		printf("Table of : %d \n",a[i]);
	}
	
	for(j=1;j<=10;j++)
	{
		printf("%d * %d %d\n",a[i],j,a[i]*j);
	}
}
