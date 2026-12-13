/*
///////////////////////////////////////////////////////////
Function Name : Table
Description   : Accepts a number and displays its
                multiplication table from 1 to 10
Input         : Integer
Output        : Displays multiplication table
Author        : Sanika Jagtap
Date          : 11/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void Table(int iNo)
{
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    int iCnt = 0;

    for(iCnt = 1; iCnt <=10;iCnt++)
    {
        printf("%d\t",iNo * iCnt);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter a number:\n");
    scanf("%d", &iValue);

    Table(iValue);

    return EXIT_SUCCESS;
}
