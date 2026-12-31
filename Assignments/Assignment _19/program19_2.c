
/*
///////////////////////////////////////////////////////////
Function Name : Display
Description   : Displays an inverted right-angled triangle
                pattern of asterisk symbols
Input         : Integer, Integer
Output        : Inverted Asterisk Triangle Pattern
Author        : Sanika Jagtap
Date          : 28/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iRow, int iCol)
{
    int i = 0;
    int j = 0;

    for(i = iRow; i >= 1; i--)
    {
        for(j = 1; j <= i; j++)
        {
            printf("*\t");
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
