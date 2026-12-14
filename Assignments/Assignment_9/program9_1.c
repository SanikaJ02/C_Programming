/*
///////////////////////////////////////////////////////////
Function Name : Display
Description   : Accepts a number and displays * and #
                symbols N times each
Input         : Integer
Output        : Displays star and hash pattern
Author        : Sanika Jagtap
Date          : 11/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    int iCnt = 0;

     for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("* ");
    }

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("# ");
    }

    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter a number:\n");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}
