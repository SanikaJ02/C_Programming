
/*
///////////////////////////////////////////////////////////
Function Name : Display
Description   : Displays dollar symbols on the main diagonal,
                asterisks in the upper triangle and hashes
                in the lower triangle
Input         : Integer, Integer
Output        : Dollar, Asterisk and Hash Pattern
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

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == j)
            {
                printf("$\t");
            }
            else if(i < j)
            {
                printf("*\t");
            }
            else
            {
                printf("#\t");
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
