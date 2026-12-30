#include<stdio.h>

void main()
{
    char str[100];
    int i,j;
    int length = 0;
    int isMatch = 0;

    printf("Enter a string : ");
    scanf("%s",str); // nitin

    i=0;

    // Find length of string
    while(str[i]!='\0')
    {
        // str[0] = n
        // str[1] = i
        // str[2] = t
        // str[3] = i
        // str[4] = n
        // str[5] = '\0' Loop stop

        i++;
    }

    length = i; // length = 5

    char rev[100];

    // Reverse the string
    for(i=length-1,j=0; i>=0; i--,j++)
    {
        rev[j] = str[i];

        // i=4, j=0 -> rev[0] = str[4] = n
        // i=3, j=1 -> rev[1] = str[3] = i
        // i=2, j=2 -> rev[2] = str[2] = t
        // i=1, j=3 -> rev[3] = str[1] = i
        // i=0, j=4 -> rev[4] = str[0] = n
    }

    rev[j]='\0'; // End of reverse string

    printf("str = %s\n",str); // nitin
    printf("rev = %s\n",rev); // nitin

    // Compare original and reverse string
    for(i=0; i<length; i++)
    {
        if(str[i]!=rev[i])
        {
            // n != n -> False
            // i != i -> False
            // t != t -> False
            // i != i -> False
            // n != n -> False

            isMatch = 1;
        }
    }

    // isMatch = 0

    if(isMatch==0)
    {
        printf("String is Palindrome.");
    }
    else
    {
        printf("String is not Palindrome.");
    }
}
