/*
///////////////////////////////////////////////////////////
Function Name : Table
Description   : Accepts a number and displays its
                multiplication table from 1 to 10
Input         : Integer
Output        : Displays multiplication table in reverse order
Author        : Sanika Jagtap
Date          : 11/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void TableRev(int iNo)
{
    if(iNo<0)
    {
        iNo = -iNo;
    }

    int iCnt = 0;

    for(iCnt = 10; iCnt>=1; iCnt--)
    {
        printf("%d\t", iNo * iCnt);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the number:\n");
    scanf("%d", &iValue);

    TableRev(iValue);

    return EXIT_SUCCESS;
}
