#include <stdio.h>

int main()
{
    int num, first, last , sum;

    printf("Enter number: ");
    scanf("%d", &num);//123

    last = num % 10;// 3

    for(first = num; first >= 10; first /= 10);// first=12  12>=10 12/10=1
	{
		sum = first + last;
	}
    printf("The sum of the first and the last digit : %d", sum);

}
