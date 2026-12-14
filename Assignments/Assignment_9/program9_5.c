/*
///////////////////////////////////////////////////////////
Function Name : FactorialDiff
Description   : Calculates the difference between even
                factorial and odd factorial
Input         : Integer
Output        : Returns the difference
Author        : Sanika Jagtap
Date          : 13/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int FactorialDiff(int iNo)
{
    int iEvenFact = 1;
    int iOddFact = 1;
    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = iNo; iCnt >= 1; iCnt--)
    {
        if(iCnt % 2 == 0)
        {
            iEvenFact = iEvenFact * iCnt;
        }
        else
        {
            iOddFact = iOddFact * iCnt;
        }
    }

    return (iEvenFact - iOddFact);

}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter a number:\n");
    scanf("%d", &iValue);

    iRet = FactorialDiff(iValue);

    printf("Difference between Even Factorial and Odd Factorial of %d is : %d\n", iValue, iRet);

    return EXIT_SUCCESS;
}
