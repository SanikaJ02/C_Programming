/*
///////////////////////////////////////////////////////////
Function Name : EvenFactorial
Description   : Calculates the even factorial of a given
                number by multiplying even numbers only
Input         : Integer
Output        : Returns even factorial
Author        : Sanika Jagtap
Date          : 13/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int EvenFactorial(int iNo)
{
    int iCnt = 0;
    int iFact = 1;

    if(iNo < 0)
    {
        return -1;
    }

    for(iCnt = 2; iCnt<=iNo; iCnt = iCnt+2)
    {
        iFact = iFact * iCnt;
    }
    return iFact;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter a number:\n");
    scanf("%d", &iValue);

    iRet = EvenFactorial(iValue);

    printf("Even Factorial of %d is : %d\n", iValue, iRet);

    return EXIT_SUCCESS;
}
