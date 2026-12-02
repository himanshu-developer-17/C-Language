
#include<stdio.h>
#include<conio.h>

void main()
{
    float score;
    char grade;

    printf("Enter your score : ");

    if(scanf("%f",&score) != 1)
    {
        printf("Invalid Input! Please enter numbers only.");
        return;
    }

    if(score < 0 || score > 100)
    {
        printf("Invalid Score!");
    }
    else
    {
        grade = (score>=81 && score<=100)? 'A'
              :(score>=61 && score<=80)? 'B'
              :(score>=41 && score<=60)? 'C'
              :(score>=33 && score<=40)? 'D' : 'F';

        printf("Your grade is %c. ",grade);

        switch(grade)
        {
            case 'A':
                printf("Excellent work! ");
                break;

            case 'B':
                printf("Well done! ");
                break;

            case 'C':
                printf("Good job! ");
                break;

            case 'D':
                printf("You passed, but could do better! ");
                break;

            case 'F':
                printf("Sorry, you failed! ");
                break;

            default:
                printf("Invalid grade! ");
        }

        if(score >= 33)
        {
            printf("Congratulations! You are eligible for the next level");
        }
        else
        {
            printf("Please try again next time");
        }
    }

    getch();
}
