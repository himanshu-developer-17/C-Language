#include<stdio.h>

void main()
{
	char a='A';
	
	do
	{
		printf("%c ",a);
		a = a + 4;
	}while(a<='Z');
}
