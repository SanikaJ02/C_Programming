
/*
///////////////////////////////////////////////////////////
Function Name : Display
Description   : Displays numbers on the boundary and
                asterisk symbols inside the rectangle
Input         : Integer, Integer
Output        : Number and Asterisk Pattern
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
            if(i == 1 || i == iRow)
            {
                printf("%d\t", j);
            }
            else if(j == 1)
            {
                printf("%d\t", j);
            }
            else if(j == iCol)
            {
                printf("%d\t", j);
            }
            else
            {
                printf("*\t");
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
