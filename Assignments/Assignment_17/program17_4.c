/*
///////////////////////////////////////////////////////////
Function Name : Display
Description   : Displays alternate rows of positive and
                negative numbers
Input         : Integer, Integer
Output        : Positive and Negative Number Pattern
Author        : Sanika Jagtap
Date          : 26/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iRow, int iCol)
{
    int i = 0;
    int j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i % 2 != 0)
            {
                printf("%d\t", j);
            }
            else
            {
                printf("%d\t", -j);
            }
        }

        printf("\n");
    }
}

int main()
{
    int iRow = 0;
    int iCol = 0;

    printf("Enter number of rows: ");
    scanf("%d", &iRow);

    printf("Enter number of columns: ");
    scanf("%d", &iCol);

    Display(iRow, iCol);

    return EXIT_SUCCESS;
}
