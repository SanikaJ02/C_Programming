/*
///////////////////////////////////////////////////////////
Function Name : DisplayRange
Description   : Displays all numbers between the given range
Input         : Integer, Integer
Output        : Displays numbers in the given range
Author        : Sanika Jagtap
Date          : 14/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>
void RangeDisplayRev(int iStart, int iEnd)
{
    if(iStart > iEnd)
    {
        printf("Invalid range\n");
        return;
    }

    for(int iCnt = iEnd; iCnt >= iStart; iCnt--)
    {
        printf("%d\t", iCnt);
    }
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;

    printf("Enter the starting number:\n");
    scanf("%d", &iValue1);

    printf("Enter the ending number:\n");
    scanf("%d", &iValue2);

    RangeDisplayRev(iValue1, iValue2);

    return EXIT_SUCCESS;
}
