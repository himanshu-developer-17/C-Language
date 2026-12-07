#include <stdio.h>

void main()
{
    int num, count = 0;

    printf("Enter num: ");
    scanf("%d", &num);//123

    do
    {
    	count++; 
    	
        num = num / 10;// 1234/10=123


    } while(num != 0);

    printf("The sum of the first and the last digit : %d", count);


}
