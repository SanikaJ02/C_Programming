/*
///////////////////////////////////////////////////////////
Function Name : Pattern
Description   : Displays alternate rows of capital and
                small letters
Input         : Integer, Integer
Output        : Alphabet Pattern
Author        : Sanika Jagtap
Date          : 23/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow, int iCol)
{
    int i = 0;
    int j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if(i % 2 != 0)
            {
                printf("%c\t", 'A' + j);
            }
            else
            {
                printf("%c\t", 'a' + j);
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

    Pattern(iRow, iCol);

    return EXIT_SUCCESS;
}
