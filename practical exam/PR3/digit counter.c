#include <stdio.h>

void main()
{
    double num;
    int count = 0;

    printf("Enter num: ");
    scanf("%lf", &num);//8905

    do
    {
    	count++;//1 , 2 , 3 , 4
        num = num / 10; //8905/10=890 890/10=89 89/10=8 8/10=0 
        
    } while(num >= 1);

    printf("Total number of digit: %d", count);
}
