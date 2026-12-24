/*
///////////////////////////////////////////////////////////
Function Name : FactDiff
Description   : Returns the difference between summation
                of factors and non-factors
Input         : Integer
Output        : Integer
Author        : Sanika Jagtap
Date          : 20/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int FactDiff(int iNo)
{
    int iCnt = 0;
    int iFactSum = 0;
    int iNonFactSum = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if((iNo % iCnt) == 0)
        {
            iFactSum = iFactSum + iCnt;
        }
        else
        {
            iNonFactSum = iNonFactSum + iCnt;
        }
    }

    return (iFactSum - iNonFactSum);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    if(iValue == 0)
    {
        printf("Factors and non-factors are not defined for zero.\n");
        return EXIT_SUCCESS;
    }

    iRet = FactDiff(iValue);

    printf("Difference is: %d\n", iRet);

    return EXIT_SUCCESS;
}
