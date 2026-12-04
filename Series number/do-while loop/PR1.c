#include <stdio.h>

void main()
{
    int a = 0, b = 1, c;
    int i = 1, n;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    do
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;

        i++;

    } while(i <= n);
}
