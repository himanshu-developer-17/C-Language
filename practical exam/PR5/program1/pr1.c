#include<stdio.h>

void main()
{
    int n, i;

    // User se array ka size lena
    printf("Enter array size: ");
    scanf("%d", &n);  // n = 5

	int a[n];
	
    printf("Enter array elements:\n");

    // Array ke elements input lena
    for(i=0; i<n; i++)
    {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    // a[0] = 2
    // a[1] = -4
    // a[2] = 1
    // a[3] = -3
    // a[4] = -5

    printf("Negative elements: ");

    // Array ke sabhi elements check karna
    for(i=0; i<n; i++)
    {
        if(a[i]<0)
        {
            printf("%d ", a[i]);
        }

        // i=0 :  2 < 0 = False
        // i=1 : -4 < 0 = True  (-4 print)
        // i=2 :  1 < 0 = False
        // i=3 : -3 < 0 = True  (-3 print)
        // i=4 : -5 < 0 = True  (-5 print)
    }

    // Final Output: -4 -3 -5
}
