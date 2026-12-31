
/*
///////////////////////////////////////////////////////////
Function Name : Display
Description   : Displays a right-aligned increasing
                number triangle
Input         : Integer
Output        : Right-Aligned Number Triangle
Author        : Sanika Jagtap
Date          : 28/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iRow)
{
    int i = 0;
    int j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j < i; j++)
        {
            printf("\t");
        }

        for(j = i; j <= iRow; j++)
        {
            printf("%d\t", j);
        }

        printf("\n");
    }
}

int main()
{
    int iRow = 0;

    printf("Enter number of rows: ");
    scanf("%d", &iRow);

    Display(iRow);

    return EXIT_SUCCESS;
}
