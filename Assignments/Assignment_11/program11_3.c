/*
///////////////////////////////////////////////////////////
Function Name : RangeSum
Description   : Returns the addition of all numbers
                between the given range
Input         : Integer, Integer
Output        : Returns the sum of numbers
Author        : Sanika Jagtap
Date          : 14/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int RangeSum(int iStart, int iEnd)
{
    if(iStart > iEnd)
    {
        printf("Invalid range\n");
        return -1;
    }

    int iSum = 0;

    for(int iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        iSum = iSum + iCnt;
    }

    return iSum;
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;
    int iRet = 0;

    printf("Enter the starting number:\n");
    scanf("%d", &iValue1);

    printf("Enter the ending number:\n");
    scanf("%d", &iValue2);

    iRet = RangeSum(iValue1, iValue2);

    return EXIT_SUCCESS;
}
