/*
///////////////////////////////////////////////////////////
Function Name : Factorial
Description   : Calculates the factorial of a given number
Input         : Integer
Output        : Returns factorial of the given number
Author        : Sanika Jagtap
Date          : 10/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo)
{
    int iCnt = 0;
    int iFact = 1;

    if(iNo < 0)
    {
        return -1;
    }

    for(iCnt = 1;iCnt<=iNo;iCnt++)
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

    iRet = Factorial(iValue);

    printf("Factorial of %d is : %d\n", iValue, iRet);

    return EXIT_SUCCESS;
}
