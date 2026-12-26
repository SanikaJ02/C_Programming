/*
///////////////////////////////////////////////////////////
Function Name : ChkEqual
Description   : Checks whether two numbers are equal or not
Input         : Integer, Integer
Output        : Boolean
Author        : Sanika Jagtap
Date          : 20/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL ChkEqual(int iNo1,int iNo2)
{
    if(iNo1 == iNo2)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int main()
{
    int iValue1 = 0, iValue2=0;
    BOOL bRet = FALSE;

    printf("Enter first number\n");
    scanf("%d",&iValue1);

    printf("Enter second number\n");
    scanf("%d",&iValue2);

    bRet = ChkGreater(iValue1,iValue2);

    if(bRet == TRUE)
    {
        printf("Numbers are equal\n");
    }
    else
    {
        printf("Numbers are not equal\n");
    }

    return EXIT_SUCCESS;


}
