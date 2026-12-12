/*
///////////////////////////////////////////////////////////
Function Name : DisplayOdd
Description   : Accepts a number and displays all odd
                numbers from 1 up to N
Input         : Integer
Output        : Displays all odd numbers up to N
Author        : Sanika Jagtap
Date          : 10/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayOdd(int iNo)
{
    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if(iCnt % 2 != 0)
        {
            printf("%d\t", iCnt);
        }
    }
}

int main()
{
    int iValue = 0;

    printf("Enter a number : \n");
    scanf("%d", &iValue);

    DisplayOdd(iValue);

    return EXIT_SUCCESS;
}
