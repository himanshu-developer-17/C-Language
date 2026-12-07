#include <stdio.h>

void main()
{
    int num, count = 0;

    printf("Enter num: ");
    scanf("%d", &num);//123

    do
    {
    	count++; //1
    	
        num = num / 10;// 1234/10=123


    } while(num != 0);

    printf("Total number of digit : %d", count);


}
