/*
///////////////////////////////////////////////////////////
Function Name : ChkZero
Description   : Checks whether a number contains zero or not
Input         : Integer
Output        : Returns 1 if zero is present, otherwise 0 (BOOL)
Author        : Sanika Jagtap
Date          : 15/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkZero(int iNo)
{
    int iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit == 0)
        {
            return TRUE;
        }
        iNo = iNo / 10;
    }
}

int main()
{
    int iValue = 0;
    BOOL bRet = FALSE;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    bRet = ChkZero(iValue);

    if(bRet == TRUE)
    {
        printf("It contains zero");
    }
    else
    {
        printf("It does not contain zero");
    }


}
