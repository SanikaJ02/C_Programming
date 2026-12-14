/*
///////////////////////////////////////////////////////////
Function Name : OddFactorial
Description   : Calculates the odd factorial of a given
                number by multiplying odd numbers only
Input         : Integer
Output        : Returns odd factorial
Author        : Sanika Jagtap
Date          : 13/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int OddFactorial(int iNo)
{
    int iCnt = 0;
    int iFact = 1;

    if(iNo < 1)
    {
        iNo = -iNo;
    }

    for(iCnt = 1; iCnt<=iNo; iCnt = iCnt+2)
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

    iRet = OddFactorial(iValue);

    printf("Odd Factorial of %d is : %d\n", iValue, iRet);

    return EXIT_SUCCESS;
}
