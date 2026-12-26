/*
///////////////////////////////////////////////////////////
Function Name : ChkGreater
Description   : Checks whether a number is greater than 100
Input         : Integer
Output        : Boolean
Author        : Sanika Jagtap
Date          : 20/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

typedef int BOOL ;
#define TRUE 1
#define FALSE 0

BOOL ChkGreater(int iNo)
{
    if(iNo > 100)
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
    int iValue = 0;
    BOOL bRet = FALSE;

    printf("Enter the number\n");
    scanf("%d",&iValue);

    bRet = ChkGreater(iValue);

    if(bRet == TRUE)
    {
        printf("Number is greater than 100\n");
    }
    else
    {
        printf("Number is not greater than 100\n");
    }

    return EXIT_SUCCESS;


}
